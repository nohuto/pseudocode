/*
 * XREFs of ?WaitForMetadataReady@CAutoPlayParams@@AAEJPBG@Z @ 0x69ACCCF1
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z @ 0x69ACBD24 (-PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CAutoPlayParams::WaitForMetadataReady(CAutoPlayParams *this, const unsigned __int16 *a2)
{
  HANDLE EventW; // eax
  int v4; // esi
  signed int LastError; // eax
  int v7; // [esp+Ch] [ebp-24h] BYREF
  _BYTE v8[20]; // [esp+10h] [ebp-20h] BYREF
  int v9; // [esp+24h] [ebp-Ch]
  int v10; // [esp+28h] [ebp-8h]

  EventW = CreateEventW(0, 0, 0, 0);
  *((_DWORD *)this + 11) = EventW;
  if ( EventW )
  {
    qmemcpy(v8, DEVPKEY_DeviceSetup_InstallInProgress, sizeof(v8));
    v9 = 0;
    v10 = 0;
    v4 = DevCreateObjectQueryFromId(2, a2, 1, 1, v8, 0, 0, CAutoPlayParams::MetadataStateCallback, this, &v7);
    if ( v4 >= 0 )
    {
      WaitForSingleObject(*((HANDLE *)this + 11), 0xFFFFFFFF);
      DevCloseObjectQuery(v7);
    }
    CloseHandle(*((HANDLE *)this + 11));
    *((_DWORD *)this + 11) = 0;
  }
  else
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v4;
}
