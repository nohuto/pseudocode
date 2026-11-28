/*
 * XREFs of sub_180210A20 @ 0x180210A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180038A50 @ 0x180038A50 (sub_180038A50.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     sub_1800BCD90 @ 0x1800BCD90 (sub_1800BCD90.c)
 *     sub_1800BD4DC @ 0x1800BD4DC (sub_1800BD4DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020B8A0 @ 0x18020B8A0 (sub_18020B8A0.c)
 *     sub_18020ED40 @ 0x18020ED40 (sub_18020ED40.c)
 *     sub_18020F108 @ 0x18020F108 (sub_18020F108.c)
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180210A20(__int64 a1, tagPOINT *a2)
{
  IUnknown *v4; // rdi
  __int64 v6[2]; // [rsp+30h] [rbp-19h] BYREF
  IUnknown *v7; // [rsp+40h] [rbp-9h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-1h] BYREF
  int v9; // [rsp+50h] [rbp+7h]
  IUnknown *ppunk; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v11; // [rsp+60h] [rbp+17h] BYREF
  tagPOINT Point; // [rsp+68h] [rbp+1Fh] BYREF
  _BYTE v13[24]; // [rsp+70h] [rbp+27h] BYREF

  v4 = (IUnknown *)(a1 - 328);
  if ( sub_18020F108(a1 - 328) )
  {
    sub_1800BD4DC(v6, *(IUnknown **)(a1 + 224));
    if ( (int)sub_18020B8A0(a1 - 320, (__int64)v13) >= 0 )
    {
      if ( (unsigned int)sub_1800B2248((__int64)v13, (__int64)&qword_1806264A8) )
      {
        Point = *a2;
        ScreenToClient(*(HWND *)(a1 + 304), &Point);
        if ( (*(int (__fastcall **)(_QWORD, tagPOINT *, __int64, IUnknown **))(**(_QWORD **)(a1 + 888) + 120LL))(
               *(_QWORD *)(a1 + 888),
               &Point,
               1LL,
               &punk) >= 0 )
        {
          if ( punk )
          {
            ppunk = 0LL;
            if ( sub_18020ED40((__int64)punk) )
              IUnknown_Set(&ppunk, punk);
            else
              ((void (__fastcall *)(IUnknown *, void *, IUnknown **))punk->lpVtbl[3].AddRef)(
                punk,
                &unk_180621110,
                &ppunk);
            if ( ppunk )
            {
              v11 = 0LL;
              if ( ((int (__fastcall *)(IUnknown *, void *, const IID *, __int64 *))ppunk->lpVtbl[3].QueryInterface)(
                     ppunk,
                     &unk_180678488,
                     &riid,
                     &v11) >= 0 )
                (*(void (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64))(*(_QWORD *)v11 + 24LL))(
                  v11,
                  0LL,
                  &unk_18061F088,
                  &stru_18061F098,
                  a1 + 288);
              sub_180006170(&v11);
            }
            sub_180035558((__int64 *)&punk);
            v9 = -1;
            sub_1800056F0((__int64 *)&ppunk);
          }
        }
      }
    }
    sub_1800BCD90((__int64)v6);
    sub_180038A50(v4, 0, &stru_18061F440, &v7);
    if ( v7 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))sub_18021B360)(v4, v7, 32LL, *a2);
      ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
    }
    sub_180034C40((__int64 *)(a1 + 288));
  }
  return 0LL;
}
