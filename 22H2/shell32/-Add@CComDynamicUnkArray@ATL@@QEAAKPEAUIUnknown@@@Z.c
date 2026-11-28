/*
 * XREFs of ?Add@CComDynamicUnkArray@ATL@@QEAAKPEAUIUnknown@@@Z @ 0x1804EDE1C
 * Callers:
 *     ?Advise@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x1804EDFA0 (-Advise@-$IConnectionPointImpl@VCShellFolderViewOC@@$1-DIID_DShellFolderViewEvents@@3U_GUID@@BVC.c)
 * Callees:
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     ?end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ @ 0x1804F42AC (-end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ.c)
 */

__int64 __fastcall ATL::CComDynamicUnkArray::Add(ATL::CComDynamicUnkArray *this, struct IUnknown *a2)
{
  int v2; // eax
  ATL::CComDynamicUnkArray *v4; // rbx
  __int64 result; // rax
  _OWORD *v6; // rax
  struct IUnknown **v7; // rax
  char *v8; // rdx
  int v9; // edi
  __int64 v10; // rax
  size_t v11; // r8

  v2 = *((_DWORD *)this + 2);
  v4 = this;
  if ( v2 )
  {
    if ( v2 != 1 )
      goto LABEL_6;
    v6 = malloc(0x20uLL);
    if ( v6 )
    {
      *v6 = 0LL;
      v6[1] = 0LL;
      *(_QWORD *)v6 = *(_QWORD *)v4;
      *(_QWORD *)v4 = v6;
      *((_DWORD *)v4 + 2) = 4;
LABEL_6:
      while ( 1 )
      {
        v7 = ATL::CComDynamicUnkArray::end(v4);
        if ( v8 >= (char *)v7 )
          break;
        if ( !*(_QWORD *)v8 )
        {
          *(_QWORD *)v8 = a2;
          if ( *((int *)v4 + 2) >= 2 )
            v4 = *(ATL::CComDynamicUnkArray **)v4;
          return (unsigned int)((v8 - (char *)v4) >> 3) + 1;
        }
      }
      v9 = 2 * *((_DWORD *)v4 + 2);
      v10 = _o_realloc(*(_QWORD *)v4, 8LL * v9);
      if ( !v10 )
        return 0LL;
      v11 = 8LL * *((int *)v4 + 2);
      *(_QWORD *)v4 = v10;
      memset_0((void *)(v11 + v10), 0, v11);
      *(_QWORD *)(*(_QWORD *)v4 + 8LL * *((int *)v4 + 2)) = a2;
      result = (unsigned int)(*((_DWORD *)v4 + 2) + 1);
      *((_DWORD *)v4 + 2) = v9;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    *(_QWORD *)this = a2;
    result = 1LL;
    *((_DWORD *)this + 2) = 1;
  }
  return result;
}
