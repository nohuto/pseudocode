/*
 * XREFs of ?Clear@?$SimpleList@VDesktopData@@@@QAEXXZ @ 0x6995396E
 * Callers:
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z @ 0x699341E5 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z.c)
 *     ?Load@DesktopIconLayoutDataModel@@UAGJPAUIStream@@@Z @ 0x69952DA0 (-Load@DesktopIconLayoutDataModel@@UAGJPAUIStream@@@Z.c)
 *     ?Alloc@?$SimpleList@VDesktopData@@@@QAEJI@Z @ 0x69953872 (-Alloc@-$SimpleList@VDesktopData@@@@QAEJI@Z.c)
 *     ??1DesktopIconLayoutDataModel@@QAE@XZ @ 0x69C011EC (--1DesktopIconLayoutDataModel@@QAE@XZ.c)
 *     ??1?$ScopeExitFn@V_lambda_e08c95646309bab138fcdb55750b0ade_@@@details@wil@@QAE@XZ @ 0x69D0C422 (--1-$ScopeExitFn@V_lambda_e08c95646309bab138fcdb55750b0ade_@@@details@wil@@QAE@XZ.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_d088935467305b5df1648127403f1aca___::NotifyFailure @ 0x69D0D830 (wil--details--ThreadFailureCallbackFn__lambda_d088935467305b5df1648127403f1aca___--NotifyFailure.c)
 * Callees:
 *     ??_GDesktopData@@QAEPAXI@Z @ 0x69C01407 (--_GDesktopData@@QAEPAXI@Z.c)
 */

void __thiscall SimpleList<DesktopData>::Clear(_DWORD *this)
{
  _DWORD *v2; // eax
  unsigned int v3; // edi
  _DWORD *v4; // edx
  DesktopData *v5; // ecx

  v2 = (_DWORD *)*this;
  if ( *this )
  {
    v3 = 0;
    if ( this[2] )
    {
      v4 = (_DWORD *)*this;
      do
      {
        v5 = (DesktopData *)v2[v3];
        if ( v5 )
        {
          DesktopData::`scalar deleting destructor'(v5, v2[v3]);
          v2 = (_DWORD *)*this;
          v4 = (_DWORD *)*this;
        }
        ++v3;
      }
      while ( v3 < this[2] );
      v2 = v4;
    }
    CoTaskMemFree(v2);
    *this = 0;
    this[1] = 0;
    this[2] = 0;
  }
}
