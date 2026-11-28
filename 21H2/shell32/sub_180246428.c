/*
 * XREFs of sub_180246428 @ 0x180246428
 * Callers:
 *     sub_180244270 @ 0x180244270 (sub_180244270.c)
 *     sub_180246734 @ 0x180246734 (sub_180246734.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 */

__int64 __fastcall sub_180246428(LPVOID lpTlsValue)
{
  unsigned int v2; // ebx
  DWORD v3; // eax
  signed int v4; // eax

  v2 = 0;
  AcquireSRWLockExclusive(&stru_180705EF0);
  v3 = dword_1807055C0;
  if ( !dword_1807055C0 )
  {
    v3 = TlsAlloc();
    dword_1807055C0 = v3;
    if ( v3 == -1 )
    {
      v4 = sub_1800B4744();
      dword_180705F00 = 0;
      v2 = v4;
      if ( v4 )
        goto LABEL_9;
      v3 = dword_1807055C0;
    }
    else
    {
      dword_180705F00 = 0;
    }
  }
  if ( TlsSetValue(v3, lpTlsValue) )
    ++dword_180705F00;
  else
    v2 = sub_1800B4744();
LABEL_9:
  ReleaseSRWLockExclusive(&stru_180705EF0);
  return v2;
}
