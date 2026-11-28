/*
 * XREFs of ??$BinarySearchEx@VCCompareTemplatesByTime@@@?$CTSimpleFixedArray@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@@@@@QBEJABVCCompareTemplatesByTime@@ABV?$ComPtr@VCTemplateFile@@@WRL@Microsoft@@PAI@Z @ 0x10202CB9
 * Callers:
 *     ?_CleanupDownloadedTemplates@CTemplateDownloader@@AAEXXZ @ 0x10205E93 (-_CleanupDownloadedTemplates@CTemplateDownloader@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CTSimpleFixedArray<Microsoft::WRL::ComPtr<CTemplateFile>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CTemplateFile>>>::BinarySearchEx<CCompareTemplatesByTime>(
        _DWORD *this,
        int a2,
        const FILETIME **a3,
        unsigned int *a4)
{
  _DWORD *v4; // edx
  unsigned int v5; // edi
  int v6; // ebx
  int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // esi
  LONG v10; // eax
  int v11; // ecx
  int v14; // [esp+Ch] [ebp-8h]
  unsigned int v15; // [esp+10h] [ebp-4h]

  v4 = this;
  v5 = 0;
  *a4 = 0;
  v6 = -2147319765;
  v7 = this[1];
  if ( !v7 )
    return v6;
  v8 = v7 - 1;
  v6 = 0;
  v15 = v8;
  v14 = 0;
  while ( 1 )
  {
    v9 = (v8 + v5) >> 1;
    v10 = CompareFileTime(*a3 + 3, (const FILETIME *)(*(_DWORD *)(*v4 + 4 * v9) + 24));
    v11 = v10;
    if ( v10 <= 0 )
      break;
    if ( !v9 )
    {
      v6 = -2147319765;
      v14 = -2147319765;
LABEL_9:
      v8 = v15;
      goto LABEL_10;
    }
    v8 = v9 - 1;
    v15 = v9 - 1;
LABEL_10:
    if ( v8 < v5 )
    {
      v6 = -2147319765;
      v14 = -2147319765;
    }
    v4 = this;
    if ( v6 < 0 )
    {
      if ( v11 >= 0 )
        v5 = v9;
      *a4 = v5;
      return v6;
    }
  }
  if ( v10 < 0 )
  {
    v5 = v9 + 1;
    goto LABEL_9;
  }
  if ( v9 )
  {
    do
    {
      if ( CompareFileTime(*a3 + 3, (const FILETIME *)(*(_DWORD *)(*this + 4 * v9 - 4) + 24)) )
        break;
      --v9;
    }
    while ( v9 );
    v6 = v14;
  }
  *a4 = v9;
  return v6;
}
