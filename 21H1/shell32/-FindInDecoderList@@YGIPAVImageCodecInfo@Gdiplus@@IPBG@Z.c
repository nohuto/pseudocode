/*
 * XREFs of ?FindInDecoderList@@YGIPAVImageCodecInfo@Gdiplus@@IPBG@Z @ 0x69C27111
 * Callers:
 *     ?_GetDataFormatFromPath@CEncoderInfo@@IAEJPBGPAU_GUID@@@Z @ 0x69AF720F (-_GetDataFormatFromPath@CEncoderInfo@@IAEJPBGPAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge FindInDecoderList@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        LPCWSTR pszPath,
        unsigned int a4,
        const unsigned __int16 *a5)
{
  const WCHAR *ExtensionW; // eax
  int v8; // esi
  LPCWSTR *i; // edi
  const WCHAR *v11; // [esp+Ch] [ebp-4h]

  ExtensionW = PathFindExtensionW(pszPath);
  v8 = 0;
  v11 = ExtensionW;
  if ( !a1 )
    return -1;
  for ( i = (LPCWSTR *)(a2 + 44); !PathMatchSpecW(ExtensionW, *i); i += 19 )
  {
    ExtensionW = v11;
    if ( ++v8 >= a1 )
      return -1;
  }
  return v8;
}
