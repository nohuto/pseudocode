/*
 * XREFs of ?_GetListViewCollection@CSharePointView@@AAEJPAPAUIHTMLElementCollection@@@Z @ 0x69C1DDD4
 * Callers:
 *     ?_GetRowElement@CSharePointView@@AAEJJPAPAUIHTMLElement@@@Z @ 0x69C1DFE5 (-_GetRowElement@CSharePointView@@AAEJJPAPAUIHTMLElement@@@Z.c)
 *     ?_OnKeyEvent@CSharePointView@@AAEJPAUtagVARIANT@@@Z @ 0x69C1E66C (-_OnKeyEvent@CSharePointView@@AAEJPAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z @ 0x698AA8A6 (-InitVariantFromString@@YGJPBGPAUtagVARIANT@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDocument@CSharePointView@@AAEJABU_GUID@@PAPAX@Z @ 0x69C1DCA7 (-_GetDocument@CSharePointView@@AAEJABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CSharePointView::_GetListViewCollection(struct _GUID *this, struct IHTMLElementCollection **a2)
{
  int Document; // edi
  void *v4; // [esp+20h] [ebp-24h] BYREF
  void *v5; // [esp+24h] [ebp-20h] BYREF
  void *v6; // [esp+28h] [ebp-1Ch] BYREF
  void *v7; // [esp+2Ch] [ebp-18h] BYREF
  VARIANTARG pvarg; // [esp+30h] [ebp-14h] BYREF

  *a2 = 0;
  Document = CSharePointView::_GetDocument((CSharePointView *)this, this, &v4);
  if ( Document >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v4 + 32))(*(_DWORD *)(*(_DWORD *)v4 + 32), v4, &v7) >= 0
      && v7 )
    {
      Document = InitVariantFromString(L"FileDialogViewTable", (int)&pvarg);
      if ( Document >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, ULONG, LONG, LONG, int, _DWORD, _DWORD, _DWORD, void **))(*(_DWORD *)v7 + 44))(
               *(_DWORD *)(*(_DWORD *)v7 + 44),
               v7,
               *(_DWORD *)&pvarg.vt,
               pvarg.decVal.Hi32,
               pvarg.lVal,
               pvarg.cyVal.Hi,
               3,
               0,
               0,
               0,
               &v5) >= 0
          && v5 )
        {
          Document = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v5)(
                       **(_DWORD **)v5,
                       v5,
                       &_GUID_3050f21e_98b5_11cf_bb82_00aa00bdce0b,
                       &v6);
          if ( Document >= 0 )
          {
            Document = (*(int (__thiscall **)(_DWORD, void *, struct IHTMLElementCollection **))(*(_DWORD *)v6 + 128))(
                         *(_DWORD *)(*(_DWORD *)v6 + 128),
                         v6,
                         a2);
            if ( Document >= 0 && !*a2 )
              Document = -2147467259;
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
        }
        else
        {
          Document = -2147418113;
        }
        VariantClear(&pvarg);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
    }
    else
    {
      Document = -2147418113;
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return Document;
}
