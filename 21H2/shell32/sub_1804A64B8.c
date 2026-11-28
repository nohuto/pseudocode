/*
 * XREFs of sub_1804A64B8 @ 0x1804A64B8
 * Callers:
 *     sub_1804A5B30 @ 0x1804A5B30 (sub_1804A5B30.c)
 * Callees:
 *     SHChangeNotifyRegister @ 0x18009A0F0 (SHChangeNotifyRegister.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180445078 @ 0x180445078 (sub_180445078.c)
 *     sub_1804A5F64 @ 0x1804A5F64 (sub_1804A5F64.c)
 */

__int64 __fastcall sub_1804A64B8(__int64 a1, const ITEMIDLIST *a2)
{
  int v4; // ebx
  HWND v5; // rcx
  ULONG v6; // eax
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-28h] BYREF

  v4 = sub_180445078(a1 + 24);
  if ( v4 >= 0 )
  {
    v5 = *(HWND *)(a1 + 32);
    pshcne.fRecursive = 0;
    pshcne.pidl = a2;
    v6 = SHChangeNotifyRegister(v5, 32771, 67254303, 0x4D0u, 1, &pshcne);
    *(_DWORD *)(a1 + 72) = v6;
    if ( v6 )
    {
      return 0;
    }
    else
    {
      v4 = sub_1800B4744();
      if ( v4 < 0 )
        sub_1804A5F64(a1);
    }
  }
  return (unsigned int)v4;
}
