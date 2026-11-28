/*
 * XREFs of sub_180101F30 @ 0x180101F30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180434FB0 @ 0x180434FB0 (sub_180434FB0.c)
 */

__int64 __fastcall sub_180101F30(_BYTE *a1, __int64 a2, unsigned int a3, WPARAM a4, __int64 a5, LONG_PTR *a6)
{
  struct HGADGET__ *DisplayNode; // rax
  __int64 v11; // rdx
  struct HGADGET__ *v12; // rax
  int v13; // eax
  LONG_PTR v14; // rax
  LPUNKNOWN v15; // rcx
  LPUNKNOWN punk; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v17[8]; // [rsp+38h] [rbp-40h] BYREF

  switch ( a3 )
  {
    case 2u:
      *((_QWORD *)a1 + 26) = 0LL;
      *((_QWORD *)a1 + 28) = 0LL;
      return 0LL;
    case 7u:
      if ( (a1[300] & 4) == 0 )
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 168LL))(a1);
      return 0LL;
    case 8u:
      if ( (a1[300] & 4) == 0 )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
        v11 = 8LL;
LABEL_15:
        ForwardGadgetMessage(DisplayNode, v11, a4, a5, a6);
      }
      return 0LL;
    case 0x3Du:
      *a6 = 0LL;
      v17[0] = 0;
      if ( (int)UiaOnGetObject(a1, a4, a5, v17, a6) < 0 || !v17[0] )
      {
        if ( (((_DWORD)a5 + 4) & 0xFFFFFFFB) != 0 )
          return 0LL;
        punk = 0LL;
        v13 = (_DWORD)a5
            ? sub_180434FB0(a1, &punk, 0LL)
            : (*(unsigned __int64 (__fastcall **)(_BYTE *, LPUNKNOWN *))(*(_QWORD *)a1 + 288LL))(a1, &punk);
        if ( v13 < 0 )
          return 0LL;
        v14 = LresultFromObject(&stru_18061A638, a4, punk);
        v15 = punk;
        *a6 = v14;
        ((void (__fastcall *)(LPUNKNOWN))v15->lpVtbl->Release)(v15);
      }
      return 1LL;
  }
  if ( a3 <= 0xFF )
    return (*(unsigned __int8 (__fastcall **)(_BYTE *, _QWORD, WPARAM, __int64, LONG_PTR *))(*(_QWORD *)a1 + 376LL))(
             a1,
             a3,
             a4,
             a5,
             a6) != 0;
  if ( a3 > 0x102 )
  {
    if ( a3 > 0x103 )
    {
      if ( a3 > 0x106 )
      {
        if ( a3 != 533 )
          return (*(unsigned __int8 (__fastcall **)(_BYTE *, _QWORD, WPARAM, __int64, LONG_PTR *))(*(_QWORD *)a1 + 376LL))(
                   a1,
                   a3,
                   a4,
                   a5,
                   a6) != 0;
        if ( (a1[300] & 4) != 0 )
          return 0LL;
        DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
        v11 = 533LL;
        goto LABEL_15;
      }
      goto LABEL_20;
    }
    return (*(unsigned __int8 (__fastcall **)(_BYTE *, _QWORD, WPARAM, __int64, LONG_PTR *))(*(_QWORD *)a1 + 376LL))(
             a1,
             a3,
             a4,
             a5,
             a6) != 0;
  }
LABEL_20:
  if ( (a1[300] & 4) != 0 )
    return 0LL;
  v12 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
  return ForwardGadgetMessage(v12, a3, a4, a5, a6);
}
