/*
 * XREFs of sub_1803E01F8 @ 0x1803E01F8
 * Callers:
 *     sub_1803DE840 @ 0x1803DE840 (sub_1803DE840.c)
 *     sub_1803DE900 @ 0x1803DE900 (sub_1803DE900.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803DE74C @ 0x1803DE74C (sub_1803DE74C.c)
 *     sub_1803DF154 @ 0x1803DF154 (sub_1803DF154.c)
 *     sub_1803DF6E0 @ 0x1803DF6E0 (sub_1803DF6E0.c)
 *     sub_18045C63C @ 0x18045C63C (sub_18045C63C.c)
 */

__int64 __fastcall sub_1803E01F8(IUnknown *a1, int a2)
{
  HRESULT v3; // ebx
  unsigned int v4; // ebx
  int v5; // ebx
  int v6; // ebx
  unsigned int v7; // edi
  int v9; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+24h] [rbp-1Ch] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  int v12; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-Ch] BYREF

  v3 = IUnknown_QueryService(a1, &CLSID_IFolderView, &stru_18061CBB8, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, unsigned int *, int *))(*(_QWORD *)ppvOut + 288LL))(ppvOut, &v13, &v12);
    if ( v3 >= 0 )
    {
      v4 = sub_1803DF154(v13, v12);
      do
      {
        if ( a2 )
        {
          v5 = v4 + 1;
          if ( v5 >= 160 )
            v4 = 160;
          else
            v4 = v5 + 1;
        }
        else
        {
          v6 = v4 - 1;
          if ( v6 <= 0 )
            v4 = 0;
          else
            v4 = v6 - 1;
        }
        sub_1803DF6E0(v4, (unsigned int *)&v9, (int *)&v10, 0);
        v7 = v10;
      }
      while ( v10 == v12 && (unsigned int)sub_1803DE74C(v9, v13) && v4 != 160 && v4 );
      sub_18045C63C(ppvOut, 5LL);
      v3 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 280LL))(ppvOut, (unsigned int)v9, v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
