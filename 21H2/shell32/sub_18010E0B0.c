/*
 * XREFs of sub_18010E0B0 @ 0x18010E0B0
 * Callers:
 *     sub_1800F32C0 @ 0x1800F32C0 (sub_1800F32C0.c)
 *     sub_18029B750 @ 0x18029B750 (sub_18029B750.c)
 *     sub_18029B7E0 @ 0x18029B7E0 (sub_18029B7E0.c)
 *     sub_18029B800 @ 0x18029B800 (sub_18029B800.c)
 *     sub_18029E66C @ 0x18029E66C (sub_18029E66C.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800E7C4C @ 0x1800E7C4C (sub_1800E7C4C.c)
 *     sub_18010E1A8 @ 0x18010E1A8 (sub_18010E1A8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_18029EB90 @ 0x18029EB90 (sub_18029EB90.c)
 */

__int64 __fastcall sub_18010E0B0(__int64 a1, void *a2, unsigned int a3)
{
  int v6; // ebx
  void *v7; // rbp
  bool v8; // zf
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-C8h] BYREF
  tagMSG Msg; // [rsp+A0h] [rbp-58h] BYREF

  if ( (a3 & 0x20) != 0 )
    return 2147942487LL;
  v6 = 0;
  if ( (a3 & 2) != 0 )
  {
    memset(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.hwnd = *(HWND *)(a1 + 256);
    pExecInfo.cbSize = 112;
    pExecInfo.fMask = 1048588;
    pExecInfo.nShow = 1;
    pExecInfo.lpIDList = a2;
    if ( !ShellExecuteExW(&pExecInfo) )
      return (unsigned int)-2147467259;
  }
  else
  {
    v7 = (void *)(a1 - 16);
    v6 = sub_18010E1A8(a1 - 16, a3);
    if ( v6 >= 0 )
    {
      CoTaskMemFree(*(LPVOID *)(a1 + 408));
      *(_QWORD *)(a1 + 408) = 0LL;
      v6 = a2 ? sub_1800358A8((char *)a2, (_QWORD *)(a1 + 408)) : 0;
      if ( v6 >= 0 )
      {
        v8 = *(_DWORD *)(a1 + 428) == 0;
        *(_DWORD *)(a1 + 416) = a3;
        if ( v8 )
        {
          *(_DWORD *)(a1 + 420) = 1;
          v6 = sub_1800E7C4C((__int64)v7);
          if ( v6 >= 0 )
            *(_DWORD *)(a1 + 428) = 1;
        }
        else
        {
          v6 = sub_18029EB90(v7);
          if ( v6 >= 0 )
          {
            *(_DWORD *)(a1 + 420) = 1;
            while ( PeekMessageW(&Msg, *(HWND *)(a1 + 432), 0x400u, 0x400u, 1u) )
              ;
            return !PostMessageW(*(HWND *)(a1 + 432), 0x400u, 0LL, 0LL) ? 0x80004005 : 0;
          }
        }
      }
    }
  }
  return (unsigned int)v6;
}
