/*
 * XREFs of sub_180217494 @ 0x180217494
 * Callers:
 *     sub_18021ED64 @ 0x18021ED64 (sub_18021ED64.c)
 *     sub_18021F428 @ 0x18021F428 (sub_18021F428.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180219BEC @ 0x180219BEC (sub_180219BEC.c)
 */

__int64 __fastcall sub_180217494(__int64 a1, HMENU a2, __int64 a3, int a4)
{
  UINT v7; // edi
  unsigned int i; // ebx
  __int64 v9; // rcx
  UINT v10; // edx
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  MENUITEMINFOW mi; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+90h] [rbp-70h] BYREF
  int v15; // [rsp+94h] [rbp-6Ch] BYREF
  _BYTE v16[24]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v17[528]; // [rsp+B0h] [rbp-50h] BYREF

  v7 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, const IID *, __int64 *))(**(_QWORD **)(a1 + 1304) + 120LL))(
         *(_QWORD *)(a1 + 1304),
         1LL,
         &stru_180618118,
         &v12) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 24LL))(v12, &v14) >= 0 )
    {
      for ( i = 0; (int)i < v14; ++i )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v12 + 32LL))(v12, i, v16) >= 0
          && (a4 != 30211 || (unsigned int)sub_180219BEC(a1, v16))
          && (*(int (__fastcall **)(_QWORD, __int64, _BYTE *, int *))(**(_QWORD **)(a1 + 1304) + 216LL))(
               *(_QWORD *)(a1 + 1304),
               1LL,
               v16,
               &v15) >= 0 )
        {
          memset(&mi, 0, sizeof(mi));
          mi.fType = 0;
          mi.cbSize = 80;
          mi.wID = a4 + v15;
          v9 = *(_QWORD *)(a1 + 1304);
          mi.fMask = 18;
          if ( (*(int (__fastcall **)(__int64, _BYTE *, _BYTE *, __int64))(*(_QWORD *)v9 + 136LL))(v9, v16, v17, 260LL) >= 0 )
          {
            mi.cch = 260;
            mi.dwTypeData = (LPWSTR)v17;
          }
          v10 = v7++;
          InsertMenuItemW(a2, v10, 1, &mi);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( (*(_DWORD *)(a1 + 800) & 0x10000000) != 0 )
  {
    DeleteMenu(a2, 0x7B03u, 0);
    DeleteMenu(a2, 0x7033u, 0);
  }
  return v7;
}
