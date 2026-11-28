/*
 * XREFs of ?GetDisplayText@CPropertyControlBase@@UAGJPAPAG@Z @ 0x698BD6D0
 * Callers:
 *     ?_AddDisplayText@CDisplayElement@@IAEJPAUIPropertyDescription@@@Z @ 0x698BCE4C (-_AddDisplayText@CDisplayElement@@IAEJPAUIPropertyDescription@@@Z.c)
 *     ?v_DrawContent@CPropertyControlBase@@MAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BF0B0 (-v_DrawContent@CPropertyControlBase@@MAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?GetDisplayText@CDropListControlBase@@UAGJPAPAG@Z @ 0x69B0D190 (-GetDisplayText@CDropListControlBase@@UAGJPAPAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetValue@CPropertyValue@@UAGJPAUtagPROPVARIANT@@@Z @ 0x698BE5B0 (-GetValue@CPropertyValue@@UAGJPAUtagPROPVARIANT@@@Z.c)
 *     ?v_GetValue@CTextPropertyControl@@EAEJABU_GUID@@PAPAX@Z @ 0x698BE5D0 (-v_GetValue@CTextPropertyControl@@EAEJABU_GUID@@PAPAX@Z.c)
 *     ?v_GetValue@CIconListControl@@EAEJABU_GUID@@PAPAX@Z @ 0x698BE720 (-v_GetValue@CIconListControl@@EAEJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CPropertyControlBase::GetDisplayText(CPropertyControlBase *this, unsigned __int16 **a2)
{
  int (__thiscall *v2)(CIconListControl *__hidden, const struct _GUID *, void **); // ebx
  int Value; // eax
  int v4; // esi
  int (__stdcall *v5)(CPropertyValue *__hidden, PROPVARIANT *); // esi
  int v6; // eax
  int v7; // edx
  int v8; // ecx
  HRESULT v9; // eax
  PROPVARIANT pvar; // [esp+14h] [ebp-2Ch] BYREF
  CPropertyValue *v12[6]; // [esp+28h] [ebp-18h] BYREF

  v12[0] = 0;
  *a2 = 0;
  v12[5] = 0;
  v2 = *(int (__thiscall **)(CIconListControl *__hidden, const struct _GUID *, void **))(*((_DWORD *)this - 9) + 64);
  if ( v2 == CTextPropertyControl::v_GetValue )
  {
    Value = CTextPropertyControl::v_GetValue(
              (CPropertyControlBase *)((char *)this - 36),
              &_GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
              (void **)v12);
  }
  else if ( v2 == CIconListControl::v_GetValue )
  {
    Value = CIconListControl::v_GetValue(
              (CPropertyControlBase *)((char *)this - 36),
              &_GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
              (void **)v12);
  }
  else
  {
    Value = v2((CPropertyControlBase *)((char *)this - 36), &_GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, (void **)v12);
  }
  v4 = Value;
  if ( Value >= 0 )
  {
    v5 = *(int (__stdcall **)(CPropertyValue *__hidden, PROPVARIANT *))(*(_DWORD *)v12[0] + 20);
    v6 = v5 == CPropertyValue::GetValue
       ? CPropertyValue::GetValue(v12[0], &pvar)
       : ((int (__thiscall *)(int (__stdcall *)(CPropertyValue *__hidden, PROPVARIANT *), CPropertyValue *, PROPVARIANT *))v5)(
           v5,
           v12[0],
           &pvar);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v7 = *((_DWORD *)this + 2);
      if ( v7 )
      {
        v8 = *((_DWORD *)this + 10);
        if ( (*((_BYTE *)this + 44) & 8) != 0 )
          v8 |= 0x800u;
        v9 = (*(int (__thiscall **)(_DWORD, int, PROPVARIANT *, int, unsigned __int16 **))(*(_DWORD *)v7 + 88))(
               *(_DWORD *)(*(_DWORD *)v7 + 88),
               v7,
               &pvar,
               v8,
               a2);
      }
      else
      {
        v9 = PropVariantToStringAlloc(&pvar, a2);
      }
      v4 = v9;
      PropVariantClear(&pvar);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v12);
  return v4;
}
