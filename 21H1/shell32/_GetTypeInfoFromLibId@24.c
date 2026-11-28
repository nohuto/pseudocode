/*
 * XREFs of _GetTypeInfoFromLibId@24 @ 0x69900235
 * Callers:
 *     ?GetIDsOfNames@CImpIDispatch@@IAGJABU_GUID@@PAPAGIKPAJ@Z @ 0x698FFEFC (-GetIDsOfNames@CImpIDispatch@@IAGJABU_GUID@@PAPAGIKPAJ@Z.c)
 *     ?Invoke@CImpIDispatch@@IAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z @ 0x698FFFF4 (-Invoke@CImpIDispatch@@IAGJJABU_GUID@@KGPAUtagDISPPARAMS@@PAUtagVARIANT@@PAUtagEXCEPINFO@@PAI@Z.c)
 *     ?GetTypeInfo@CImpIDispatch@@IAGJIKPAPAUITypeInfo@@@Z @ 0x6990017D (-GetTypeInfo@CImpIDispatch@@IAGJIKPAPAUITypeInfo@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall GetTypeInfoFromLibId(__int16 a1, const GUID *a2, WORD wVerMajor, WORD wVerMinor, int a5, _DWORD *a6)
{
  WORD v7; // si
  HRESULT v9; // edi
  int v11; // ebx
  const struct _GUID *v12; // [esp+0h] [ebp-238h]
  unsigned int v13; // [esp+0h] [ebp-238h]
  const struct _GUID *v14; // [esp+4h] [ebp-234h]
  const unsigned __int16 *v15; // [esp+4h] [ebp-234h]
  ITypeLib *pptlib; // [esp+14h] [ebp-224h] BYREF
  WCHAR Filename[260]; // [esp+18h] [ebp-220h] BYREF
  unsigned __int16 v18[10]; // [esp+220h] [ebp-18h] BYREF

  v7 = 0;
  *a6 = 0;
  if ( IsEqualGUID(v12, v14) )
  {
    pptlib = 0;
    v9 = -2147467259;
    v7 = wVerMajor;
  }
  else
  {
    v9 = LoadRegTypeLib(a2, wVerMajor, wVerMinor, a1 & 0x3FF, &pptlib);
  }
  if ( v9 >= 0 )
    goto LABEL_4;
  if ( g_hinst
    && GetModuleFileNameW(g_hinst, Filename, 0x104u) - 1 <= 0x102
    && (!v7 || StringCchPrintfW(v18, 0xAu, L"\\%d", v7) >= 0 && StringCchCatW(v18, v13, v15) >= 0) )
  {
    v11 = a1 & 0x3FF;
    if ( !v11 || v11 == 9 )
      v9 = LoadTypeLib(Filename, &pptlib);
  }
  if ( v9 >= 0 )
  {
LABEL_4:
    v9 = ((int (__thiscall *)(HRESULT (__cdecl *)(ITypeLib *__hidden, const GUID *, ITypeInfo **), ITypeLib *, int, _DWORD *))pptlib->GetTypeInfoOfGuid)(
           pptlib->GetTypeInfoOfGuid,
           pptlib,
           a5,
           a6);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), ITypeLib *))pptlib->Release)(pptlib->Release, pptlib);
  }
  return v9;
}
