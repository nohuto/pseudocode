/*
 * XREFs of ?_NewEnum@CFolderItemVerbs@@UAGJPAPAUIUnknown@@@Z @ 0x69CC8400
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

HRESULT __stdcall CFolderItemVerbs::_NewEnum(CFolderItemVerbs *this, struct IUnknown **ppv)
{
  HRESULT v3; // edi
  IDispatch *v4; // eax
  _DWORD *v5; // esi
  struct IUnknown **v6; // [esp+0h] [ebp-20h]

  if ( !ppv )
    return -2147024809;
  *ppv = 0;
  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  v3 = -2147024882;
  v4 = (IDispatch *)operator new(0x18u);
  v5 = &v4->__vftable;
  if ( v4 )
  {
    IDispatch::IDispatch(v4);
    v5[2] = 0;
    v5[1] = &CObjectSafety::`vftable';
    v5[4] = 0;
    *v5 = &CEnumFolderItemVerbs::`vftable'{for `IEnumVARIANT'};
    v5[1] = &CEnumFolderItemVerbs::`vftable'{for `CObjectSafety'};
    v5[3] = 1;
    v5[5] = this;
    _InterlockedIncrement((volatile signed __int32 *)this + 10);
  }
  else
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v3 = QISearch(v5, &stru_6981E850, &_GUID_00000000_0000_0000_c000_000000000046, (void **)ppv);
    CEnumFolderItemVerbs::Release((CEnumFolderItemVerbs *)v5);
    if ( v3 >= 0 )
    {
      if ( *((_DWORD *)this + 2) )
        return MakeSafeForScripting(v6);
    }
  }
  return v3;
}
