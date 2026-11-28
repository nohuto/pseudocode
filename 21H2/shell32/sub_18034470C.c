/*
 * XREFs of sub_18034470C @ 0x18034470C
 * Callers:
 *     sub_180342630 @ 0x180342630 (sub_180342630.c)
 * Callees:
 *     sub_180006ED0 @ 0x180006ED0 (sub_180006ED0.c)
 *     SHBindToFolderIDListParentEx @ 0x1800BB700 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180531798 @ 0x180531798 (sub_180531798.c)
 */

__int64 __fastcall sub_18034470C(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  __int64 v6; // rcx
  const ITEMIDLIST *v7; // rdx
  __int64 v8; // rax
  void *ppv; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-40h] BYREF
  STGMEDIUM v12; // [rsp+48h] [rbp-30h] BYREF

  v3 = 0;
  if ( (*(_BYTE *)(a1 + 68) & 2) != 0 )
  {
    v5 = sub_180531798(a2, &v12);
    if ( v5 )
    {
      v7 = (const ITEMIDLIST *)(v5 + *(unsigned int *)(v5 + 4));
      if ( v7 && SHBindToFolderIDListParentEx(0LL, v7, 0LL, &stru_18061E738, &ppv, 0LL) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppv + 24LL))(ppv, v11) >= 0 )
        {
          v8 = v11[0] - 0x11D0C265BDEADF00LL;
          if ( v11[0] == 0x11D0C265BDEADF00LL )
            v8 = v11[1] - 0xFB50AC9A000EDBCLL;
          if ( !v8 )
          {
            if ( (unsigned int)ShellMessageBoxWrapW(hInstance, 0LL, 9991LL) == 7 )
              *a3 = 0;
            else
              v3 = 1;
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      sub_180006ED0(v6, &v12);
    }
  }
  return v3;
}
