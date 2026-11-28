/*
 * XREFs of sub_18029991C @ 0x18029991C
 * Callers:
 *     sub_180299F20 @ 0x180299F20 (sub_180299F20.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180299A80 @ 0x180299A80 (sub_180299A80.c)
 *     sub_180299DC8 @ 0x180299DC8 (sub_180299DC8.c)
 *     sub_180299E34 @ 0x180299E34 (sub_180299E34.c)
 *     sub_18029A328 @ 0x18029A328 (sub_18029A328.c)
 */

__int64 __fastcall sub_18029991C(__int64 a1, HWND a2)
{
  int v4; // ecx
  __int64 v5; // rcx
  HWND DlgItem; // rax
  __int64 v7; // rcx
  void *v8; // r8
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF

  v4 = *(_DWORD *)(a1 + 1108);
  if ( v4 )
  {
    if ( v4 == 1 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 48LL))(*(_QWORD *)(a1 + 56));
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 56) + 24LL))(
      *(_QWORD *)(a1 + 56),
      a1 + 584,
      *(unsigned int *)(a1 + 1104));
  }
  if ( (int)sub_18029A328(a1, &v11) >= 0 )
  {
    sub_180299A80(a1, a2, v11, 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    sub_180299E34(v5, *(_QWORD *)(a1 + 24));
  }
  if ( SHGetViewStatePropertyBag(*(LPCITEMIDLIST *)(a1 + 24), L"Shell", 0x10u, &stru_180620988, &ppv) >= 0 )
  {
    DlgItem = GetDlgItem(a2, 14177);
    if ( (unsigned int)SendMessageW(DlgItem, 0xF0u, 0LL, 0LL) == 1 )
    {
      sub_180299DC8(v7, *(_QWORD *)(a1 + 32));
      v8 = ppv;
    }
    else
    {
      sub_180299DC8(v7, ppv);
      v8 = *(void **)(a1 + 32);
    }
    sub_180299A80(a1, a2, v8, *(unsigned int *)(a1 + 48));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 0LL;
}
