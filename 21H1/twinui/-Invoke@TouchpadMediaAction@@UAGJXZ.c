/*
 * XREFs of ?Invoke@TouchpadMediaAction@@UAGJXZ @ 0x103B8950
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?GetCurrentMediaSessionDataSource@TouchpadMediaAction@@AAEJPAPAUIMediaPlaybackDataSource@@@Z @ 0x103B8832 (-GetCurrentMediaSessionDataSource@TouchpadMediaAction@@AAEJPAPAUIMediaPlaybackDataSource@@@Z.c)
 */

int __stdcall TouchpadMediaAction::Invoke(TouchpadMediaAction *this)
{
  int LastError; // ebx
  TouchpadMediaAction *v2; // ecx
  unsigned __int16 v3; // cx
  void *v5; // [esp+0h] [ebp-44h]
  unsigned int v6; // [esp+4h] [ebp-40h]
  const char *v7; // [esp+8h] [ebp-3Ch]
  struct IMediaPlaybackDataSource *v8; // [esp+10h] [ebp-34h] BYREF
  _DWORD v9[2]; // [esp+14h] [ebp-30h] BYREF
  int v10; // [esp+1Ch] [ebp-28h]
  int v11; // [esp+20h] [ebp-24h]
  int v12; // [esp+24h] [ebp-20h]
  int v13; // [esp+28h] [ebp-1Ch]
  int v14; // [esp+2Ch] [ebp-18h]
  int v15; // [esp+30h] [ebp-14h]
  int v16; // [esp+40h] [ebp-4h]
  int retaddr; // [esp+48h] [ebp+4h]

  LastError = 0;
  v8 = 0;
  v16 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  if ( (int)TouchpadMediaAction::GetCurrentMediaSessionDataSource(v2, &v8) < 0
    || (*(int (__thiscall **)(_DWORD, struct IMediaPlaybackDataSource *, _DWORD))(*(_DWORD *)v8 + 16))(
         *(_DWORD *)(*(_DWORD *)v8 + 16),
         v8,
         *((_DWORD *)this + 3)) < 0 )
  {
    v3 = 0;
    if ( *((_DWORD *)this + 3) == 6 )
    {
      v3 = 176;
    }
    else if ( *((_DWORD *)this + 3) == 7 )
    {
      v3 = 177;
    }
    v9[1] = 0;
    v10 = 0;
    v11 = 0;
    LOWORD(v9[0]) = v3;
    HIWORD(v9[0]) = MapVirtualKeyExW(v3, 0, 0);
    v12 = v9[0];
    v14 = v10;
    v15 = v11;
    v13 = 2;
    if ( !InjectKeyboardInput(v9, 2) )
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadmediaaction.cpp",
                    v5,
                    v6,
                    v7);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  return LastError;
}
