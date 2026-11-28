/*
 * XREFs of ?Add@CComDynamicUnkArray@ATL@@QAEKPAUIUnknown@@@Z @ 0x69C7D88F
 * Callers:
 *     ?Advise@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UAGJPAUIUnknown@@PAK@Z @ 0x69C7DA00 (-Advise@-$IConnectionPointImpl@VCShellFolderViewOC@@$1-DIID_DShellFolderViewEvents@@3U_GUID@@BVC.c)
 * Callees:
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?end@CComDynamicUnkArray@ATL@@QAEPAPAUIUnknown@@XZ @ 0x69C828DA (-end@CComDynamicUnkArray@ATL@@QAEPAPAUIUnknown@@XZ.c)
 */

int __userpurge ATL::CComDynamicUnkArray::Add@<eax>(
        ATL::CComDynamicUnkArray *this@<ecx>,
        int a2@<edi>,
        struct IUnknown *a3)
{
  ATL::CComDynamicUnkArray *v3; // esi
  int v4; // eax
  int result; // eax
  _DWORD *v6; // eax
  struct IUnknown **v7; // eax
  char *v8; // edx
  int v9; // edi
  int v10; // eax
  int v11; // eax
  size_t v12; // [esp-Ch] [ebp-10h]

  v3 = this;
  v4 = *((_DWORD *)this + 1);
  if ( v4 )
  {
    HIDWORD(v12) = a2;
    if ( v4 != 1 )
      goto LABEL_6;
    LODWORD(v12) = 16;
    v6 = _malloc(v12);
    if ( v6 )
    {
      *v6 = 0;
      v6[1] = 0;
      v6[2] = 0;
      v6[3] = 0;
      *v6 = *(_DWORD *)v3;
      *(_DWORD *)v3 = v6;
      *((_DWORD *)v3 + 1) = 4;
LABEL_6:
      while ( 1 )
      {
        v7 = ATL::CComDynamicUnkArray::end(v3);
        if ( v8 >= (char *)v7 )
          break;
        if ( !*(_DWORD *)v8 )
        {
          *(_DWORD *)v8 = a3;
          if ( *((int *)v3 + 1) >= 2 )
            v3 = *(ATL::CComDynamicUnkArray **)v3;
          return ((v8 - (char *)v3) >> 2) + 1;
        }
      }
      v9 = 2 * *((_DWORD *)v3 + 1);
      v10 = __o_realloc(*(_DWORD *)v3, 8 * *((_DWORD *)v3 + 1));
      if ( !v10 )
        return 0;
      LODWORD(v12) = 4 * *((_DWORD *)v3 + 1);
      *(_DWORD *)v3 = v10;
      memset((void *)(v10 + v12), 0, v12);
      *(_DWORD *)(*(_DWORD *)v3 + 4 * *((_DWORD *)v3 + 1)) = a3;
      v11 = *((_DWORD *)v3 + 1);
      *((_DWORD *)v3 + 1) = v9;
      return v11 + 1;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    *(_DWORD *)this = a3;
    result = 1;
    *((_DWORD *)this + 1) = 1;
  }
  return result;
}
