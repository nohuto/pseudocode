/*
 * XREFs of ?Clone@CEnumFolderItemVerbs@@UAGJPAPAUIEnumVARIANT@@@Z @ 0x69CC77F0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0IDispatch@@QAE@XZ @ 0x69A1D4EC (--0IDispatch@@QAE@XZ.c)
 *     ?Release@CEnumFolderItemVerbs@@UAGKXZ @ 0x69CC7FF0 (-Release@CEnumFolderItemVerbs@@UAGKXZ.c)
 *     ?MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z @ 0x69CCC236 (-MakeSafeForScripting@@YGJPAPAUIUnknown@@@Z.c)
 */

HRESULT __stdcall CEnumFolderItemVerbs::Clone(CEnumFolderItemVerbs *this, struct IEnumVARIANT **ppv)
{
  void **v2; // esi
  HRESULT v3; // ebx
  IDispatch *v4; // eax
  _DWORD *v5; // edi
  int v6; // esi
  struct IUnknown **v8; // [esp+0h] [ebp-20h]

  v2 = (void **)ppv;
  v3 = -2147024882;
  *ppv = 0;
  v4 = (IDispatch *)operator new(0x18u);
  v5 = &v4->__vftable;
  if ( v4 )
  {
    v6 = *((_DWORD *)this + 5);
    IDispatch::IDispatch(v4);
    v5[2] = 0;
    v5[1] = &CObjectSafety::`vftable';
    v5[4] = 0;
    *v5 = &CEnumFolderItemVerbs::`vftable'{for `IEnumVARIANT'};
    v5[1] = &CEnumFolderItemVerbs::`vftable'{for `CObjectSafety'};
    v5[3] = 1;
    v5[5] = v6;
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 40));
    v2 = (void **)ppv;
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v3 = QISearch(v5, &stru_6981E850, &_GUID_00020404_0000_0000_c000_000000000046, v2);
    CEnumFolderItemVerbs::Release((CEnumFolderItemVerbs *)v5);
    if ( v3 >= 0 )
    {
      if ( *((_DWORD *)this + 2) )
        return MakeSafeForScripting(v8);
    }
  }
  return v3;
}
