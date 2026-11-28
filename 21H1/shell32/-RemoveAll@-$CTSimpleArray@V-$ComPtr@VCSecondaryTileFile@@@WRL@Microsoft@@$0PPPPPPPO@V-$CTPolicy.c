/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x698F65F2
 * Callers:
 *     ??1CPackageInformation@@EAE@XZ @ 0x698E0B27 (--1CPackageInformation@@EAE@XZ.c)
 * Callees:
 *     ?Release@CSecondaryTileFile@@QAEKXZ @ 0x69BE59C3 (-Release@CSecondaryTileFile@@QAEKXZ.c)
 */

void __thiscall CTSimpleArray<Microsoft::WRL::ComPtr<CSecondaryTileFile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CSecondaryTileFile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CSecondaryTileFile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CSecondaryTileFile>>>::RemoveAll(
        _DWORD *this)
{
  _DWORD *v2; // eax
  unsigned int i; // edi
  CSecondaryTileFile *v4; // ecx

  v2 = (_DWORD *)*this;
  if ( *this )
  {
    for ( i = 0; i < this[1]; ++i )
    {
      v2 = (_DWORD *)*this;
      v4 = *(CSecondaryTileFile **)(*this + 4 * i);
      if ( v4 )
      {
        v2[i] = 0;
        CSecondaryTileFile::Release(v4);
        v2 = (_DWORD *)*this;
      }
    }
    CoTaskMemFree(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
}
