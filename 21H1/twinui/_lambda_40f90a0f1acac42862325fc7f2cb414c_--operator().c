/*
 * XREFs of _lambda_40f90a0f1acac42862325fc7f2cb414c_::operator() @ 0x103E22A4
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_40f90a0f1acac42862325fc7f2cb414c___::InternalResumeRT @ 0x103E24C0 (shell--TaskScheduler--CSimpleRunnableTask__lambda_40f90a0f1acac42862325fc7f2cb414c___--InternalR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     CSafeElementProxy::InvokeAsync__lambda_0370dbd81cd843d47945e13bf9af5597___ @ 0x103E2132 (CSafeElementProxy--InvokeAsync__lambda_0370dbd81cd843d47945e13bf9af5597___.c)
 *     ?s_ExtractIcon@CShellItemThumbnailElement@@SGJPAUIShellItem@@UtagSIZE@@PAW4WTS_ALPHATYPE@@PAPAUHBITMAP__@@@Z @ 0x103E281E (-s_ExtractIcon@CShellItemThumbnailElement@@SGJPAUIShellItem@@UtagSIZE@@PAW4WTS_ALPHATYPE@@PAPAUH.c)
 */

int __thiscall lambda_40f90a0f1acac42862325fc7f2cb414c_::operator()(struct tagSIZE *this)
{
  CMarshaledInterface::CMarshalStream **v2; // ecx
  int v3; // ecx
  HGDIOBJ v4; // edi
  int cx; // ecx
  int v7; // [esp-4h] [ebp-1Ch]
  enum WTS_ALPHATYPE *v8; // [esp+0h] [ebp-18h]
  HBITMAP *v9; // [esp+4h] [ebp-14h]
  HGDIOBJ ho; // [esp+8h] [ebp-10h] BYREF
  HGDIOBJ v11; // [esp+Ch] [ebp-Ch] BYREF
  HGDIOBJ v12; // [esp+10h] [ebp-8h]
  void *v13; // [esp+14h] [ebp-4h] BYREF

  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  v2 = (CMarshaledInterface::CMarshalStream **)(this[1].cy + 4);
  v13 = 0;
  if ( *v2 )
  {
    if ( CMarshaledInterface::_Unmarshal(v2, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v13, 1) >= 0
      && CShellItemThumbnailElement::s_ExtractIcon((struct IShellItem *)&ho, *this, v8, v9) >= 0 )
    {
      v4 = ho;
      v11 = v12;
      v7 = v3;
      cx = this[1].cx;
      v12 = ho;
      if ( CSafeElementProxy::InvokeAsync__lambda_0370dbd81cd843d47945e13bf9af5597___(cx, (CSafeElementProxy *)&v11, v7) < 0 )
        DeleteObject(v4);
    }
  }
  return Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
}
