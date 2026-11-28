/*
 * XREFs of ?GetWindow@CMenuBand@@UAGJPAPAUHWND__@@@Z @ 0x698F94D0
 * Callers:
 *     ?Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698F1940 (-Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?GetWindow@CMenuBand@@WCM@AGJPAPAUHWND__@@@Z @ 0x699B4F90 (-GetWindow@CMenuBand@@WCM@AGJPAPAUHWND__@@@Z.c)
 *     ?Push@CMBMsgFilter@@QAEXPAXPAVCMenuBand@@PAUIUnknown@@@Z @ 0x69CD57A7 (-Push@CMBMsgFilter@@QAEXPAXPAVCMenuBand@@PAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CMenuBand::GetWindow(CMenuBand *this, HWND *a2)
{
  int v2; // ecx
  HWND *v3; // eax

  v2 = *((_DWORD *)this + 26);
  if ( v2 )
  {
    v3 = a2;
LABEL_3:
    *v3 = *(HWND *)(v2 + 8);
    return 0;
  }
  v2 = *((_DWORD *)this + 27);
  v3 = a2;
  if ( v2 )
    goto LABEL_3;
  *a2 = 0;
  return -2147467259;
}
