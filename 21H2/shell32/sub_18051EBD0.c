/*
 * XREFs of sub_18051EBD0 @ 0x18051EBD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     sub_1800277D8 @ 0x1800277D8 (sub_1800277D8.c)
 *     sub_18002EAA0 @ 0x18002EAA0 (sub_18002EAA0.c)
 *     SHGetItemFromObject @ 0x1800D8A50 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18047C760 @ 0x18047C760 (sub_18047C760.c)
 *     sub_18051A474 @ 0x18051A474 (sub_18051A474.c)
 */

__int64 __fastcall sub_18051EBD0(__int64 a1, IUnknown *a2, int a3, __int64 a4, _DWORD *a5)
{
  IUnknown *v7; // rdx
  int v9; // [rsp+20h] [rbp-E0h]
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-C8h] BYREF
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  char v13[1052]; // [rsp+44h] [rbp-BCh] BYREF

  sub_18047C760(a1, a2, a3, a4, a5);
  *a5 = 0;
  if ( SHGetItemFromObject(a2, &riid, &ppv) >= 0 )
  {
    if ( (int)sub_18002EAA0((__int64)ppv, &riid, (void **)&punk) >= 0 )
    {
      IUnknown_Set((IUnknown **)&ppv, punk);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( (unsigned int)sub_1800277D8((__int64)ppv) )
    {
      v7 = (IUnknown *)ppv;
      *a5 = 4;
      IUnknown_Set((IUnknown **)(a1 + 80), v7);
      v12 = 4;
      memset(v13, 0, 0x410uLL);
      if ( (int)sub_18051A474(hInstance, *(_QWORD *)(a1 + 88), 0, 0x874Du, v9, v13) >= 0 )
        sub_180005BB0(*(__int64 **)(a1 + 56), word_180701B94, &v12, 0x414u);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 0LL;
}
