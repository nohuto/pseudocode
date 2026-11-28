/*
 * XREFs of ?Append@CComBSTR@ATL@@QAEJPBGH@Z @ 0x69A28311
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@UtagSTATSTG@@PBG@Z @ 0x69A2BFED (-_AddStreamToJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@PAUIStorage@@Ut.c)
 *     ?_CreateDirInJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@UtagSTATSTG@@PAPAU3@@Z @ 0x69A2D3AA (-_CreateDirInJolietImage@CCDBurn@@AAEJPAUIFileSystemImage@@PAUIFsiDirectoryItem@@UtagSTATSTG@@PA.c)
 *     ?UpdatePendingText@CAutoComplete@@UAGJPAG@Z @ 0x69BA1210 (-UpdatePendingText@CAutoComplete@@UAGJPAG@Z.c)
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

unsigned int __userpurge ATL::CComBSTR::Append@<eax>(
        BSTR *this@<ecx>,
        int a2@<ebx>,
        const unsigned __int16 *Src,
        int a4)
{
  signed int v6; // esi
  BSTR v7; // eax
  OLECHAR *v8; // ebx
  size_t v9; // [esp-Ch] [ebp-10h]

  if ( !Src )
    return a4 != 0 ? 0x80070057 : 0;
  if ( *this )
    v6 = SysStringLen(*this);
  else
    v6 = 0;
  HIDWORD(v9) = a2;
  if ( v6 + a4 < v6 )
    return -2147024882;
  v7 = SysAllocStringLen(0, v6 + a4);
  v8 = v7;
  if ( !v7 )
    return -2147024882;
  if ( *this )
  {
    LODWORD(v9) = 2 * v6;
    memcpy(v7, *this, v9);
  }
  LODWORD(v9) = 2 * a4;
  memcpy(&v8[v6], Src, v9);
  v8[v6 + a4] = 0;
  SysFreeString(*this);
  *this = v8;
  return 0;
}
