/*
 * XREFs of ?_MouseWheel@@YGJPAUIUnknown@@H@Z @ 0x69BAE7FE
 * Callers:
 *     ?Invoke@CCtrlMouseWheelHandler@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69BAD440 (-Invoke@CCtrlMouseWheelHandler@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINF.c)
 *     ?Invoke@ViewControl@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x69BAD4D0 (-Invoke@ViewControl@@UAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?EquivViewModes@@YGHII@Z @ 0x69BAD35A (-EquivViewModes@@YGHII@Z.c)
 *     ?SliderPosFromViewMode@@YGHIH@Z @ 0x69BADAF6 (-SliderPosFromViewMode@@YGHIH@Z.c)
 *     ?ViewModeFromSliderPos@@YGHHPAW4FOLDERVIEWMODE@@PAHH@Z @ 0x69BADF5E (-ViewModeFromSliderPos@@YGHHPAW4FOLDERVIEWMODE@@PAHH@Z.c)
 *     ?IUnknown_SetViewSQMInfo@@YGXPAUIUnknown@@K@Z @ 0x69C0D953 (-IUnknown_SetViewSQMInfo@@YGXPAUIUnknown@@K@Z.c)
 */

HRESULT __fastcall _MouseWheel(IUnknown *a1, int a2)
{
  HRESULT v3; // edi
  int *v4; // edi
  int v5; // esi
  int v6; // esi
  int v7; // esi
  int *v9; // [esp+0h] [ebp-28h]
  unsigned int v10; // [esp+4h] [ebp-24h]
  unsigned int v11; // [esp+10h] [ebp-18h] BYREF
  int v12; // [esp+14h] [ebp-14h] BYREF
  void *ppvOut; // [esp+18h] [ebp-10h] BYREF
  int *v14; // [esp+1Ch] [ebp-Ch] BYREF
  unsigned int v15; // [esp+20h] [ebp-8h] BYREF

  v3 = IUnknown_QueryService(a1, &IID_IFolderView, &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int **))(*(_DWORD *)ppvOut + 144))(
           *(_DWORD *)(*(_DWORD *)ppvOut + 144),
           ppvOut,
           &v15,
           &v14);
    if ( v3 >= 0 )
    {
      v4 = v14;
      v5 = (int)SliderPosFromViewMode(v15, v14);
      do
      {
        if ( a2 )
        {
          v6 = v5 + 1;
          if ( v6 >= 160 )
            v5 = 160;
          else
            v5 = v6 + 1;
        }
        else
        {
          v7 = v5 - 1;
          if ( v7 <= 0 )
            v5 = 0;
          else
            v5 = v7 - 1;
        }
        ViewModeFromSliderPos((int *)&v11, v5, &v12, 0, v9, v10);
      }
      while ( (int *)v12 == v4 && EquivViewModes((unsigned int)v9, v10) && v5 != 160 && v5 );
      IUnknown_SetViewSQMInfo((struct IUnknown *)v9, v10);
      v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int))(*(_DWORD *)ppvOut + 140))(
             *(_DWORD *)(*(_DWORD *)ppvOut + 140),
             ppvOut,
             v11,
             v12);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
  return v3;
}
