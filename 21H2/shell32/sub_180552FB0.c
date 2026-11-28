/*
 * XREFs of sub_180552FB0 @ 0x180552FB0
 * Callers:
 *     sub_180552380 @ 0x180552380 (sub_180552380.c)
 *     sub_180552BFC @ 0x180552BFC (sub_180552BFC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180552920 @ 0x180552920 (sub_180552920.c)
 *     sub_180552BD8 @ 0x180552BD8 (sub_180552BD8.c)
 *     sub_180552F54 @ 0x180552F54 (sub_180552F54.c)
 */

__int64 __fastcall sub_180552FB0(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  void *v9; // rcx
  int v10; // eax
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h] BYREF

  v5 = sub_180552F54(a1);
  if ( v5 >= 0 )
  {
    ppvOut = 0LL;
    v5 = -2147467259;
    if ( !*(_QWORD *)(v4 + 120) )
    {
      v6 = *(_QWORD *)(v4 + 80);
      if ( v6 )
      {
        v5 = IUnknown_QueryService(*(IUnknown **)(v6 + 152), &CLSID_IFolderView, &stru_18061BF20, &ppvOut);
        if ( v5 >= 0 )
        {
          v7 = *(_QWORD *)ppvOut;
          if ( *(_DWORD *)(a1 + 96) )
            v8 = (*(__int64 (__fastcall **)(void *, int *))(v7 + 128))(ppvOut, &v13);
          else
            v8 = (*(__int64 (__fastcall **)(void *, int *))(v7 + 88))(ppvOut, &v13);
          v9 = ppvOut;
          v5 = v8;
          *a2 = v13;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
    }
    if ( *(_QWORD *)(a1 + 120) || v5 < 0 )
    {
      if ( (int)sub_180552920(a1, 0xFFFFFFFF, 0LL) < 0 )
        v10 = 0;
      else
        v10 = sub_180552BD8(a1);
      *a2 = v10;
      return 0;
    }
  }
  return (unsigned int)v5;
}
