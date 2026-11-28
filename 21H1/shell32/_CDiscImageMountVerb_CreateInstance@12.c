/*
 * XREFs of _CDiscImageMountVerb_CreateInstance@12 @ 0x69B95700
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExecuteCommandBase@@UAGKXZ @ 0x698F5680 (-Release@CExecuteCommandBase@@UAGKXZ.c)
 *     ??0CExecuteCommandBase@@QAE@XZ @ 0x698F5AC6 (--0CExecuteCommandBase@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?QueryInterface@CDiscImageMountVerb@@UAGJABU_GUID@@PAPAX@Z @ 0x69B952F0 (-QueryInterface@CDiscImageMountVerb@@UAGJABU_GUID@@PAPAX@Z.c)
 */

int __stdcall CDiscImageMountVerb_CreateInstance(int a1, IID *riid, void **ppv)
{
  CExecuteCommandBase *v3; // eax
  CExecuteCommandBase *v4; // esi
  int Interface; // edi
  size_t v7; // [esp-4h] [ebp-Ch]

  *ppv = 0;
  v3 = (CExecuteCommandBase *)operator new(0x4Cu);
  v4 = v3;
  if ( v3 )
  {
    LODWORD(v7) = 76;
    memset(v3, 0, v7);
    CExecuteCommandBase::CExecuteCommandBase(v4);
    *(_DWORD *)v4 = &CDiscImageMountVerb::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v4 + 2) = &CDiscImageMountVerb::`vftable'{for `IExecuteCommand'};
    *((_DWORD *)v4 + 3) = &CDiscImageMountVerb::`vftable'{for `IObjectWithAssociationElement'};
    *((_DWORD *)v4 + 4) = &CDiscImageMountVerb::`vftable'{for `IObjectWithSelection'};
    *((_DWORD *)v4 + 18) = &CDiscImageMountVerb::`vftable';
  }
  else
  {
    v4 = 0;
  }
  if ( !v4 )
    return -2147024882;
  Interface = CDiscImageMountVerb::QueryInterface(v4, riid, ppv);
  CExecuteCommandBase::Release(v4);
  return Interface;
}
