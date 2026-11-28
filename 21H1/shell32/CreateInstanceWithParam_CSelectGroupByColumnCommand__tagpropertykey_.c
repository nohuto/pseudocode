/*
 * XREFs of CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_ @ 0x69B17DB1
 * Callers:
 *     ?_AppendCommandForColumn@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AAEJABU_tagpropertykey@@PAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x69B19966 (-_AppendCommandForColumn@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AAEJABU_tagpropert.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CSelectColumnCommandBase@@QAE@ABU_tagpropertykey@@@Z @ 0x69B18291 (--0CSelectColumnCommandBase@@QAE@ABU_tagpropertykey@@@Z.c)
 */

int __thiscall CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_(
        const struct _tagpropertykey *this,
        _DWORD *a2)
{
  CSelectColumnCommandBase *v3; // eax
  CSelectColumnCommandBase *v4; // edi
  int v5; // ebx

  *a2 = 0;
  v3 = (CSelectColumnCommandBase *)operator new(0x54u);
  v4 = v3;
  if ( v3 )
  {
    CSelectColumnCommandBase::CSelectColumnCommandBase(v3, this);
    *((_DWORD *)v4 + 20) = 1;
    *(_DWORD *)v4 = &CSelectGroupByColumnCommand::`vftable'{for `CObjectWithSite'};
    *((_DWORD *)v4 + 2) = &CSelectGroupByColumnCommand::`vftable'{for `IExplorerCommand2'};
  }
  else
  {
    v4 = 0;
  }
  if ( v4 )
  {
    (*(void (__thiscall **)(_DWORD, CSelectColumnCommandBase *))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
    v5 = (**(int (__thiscall ***)(_DWORD, CSelectColumnCommandBase *, GUID *, _DWORD *))v4)(
           **(_DWORD **)v4,
           v4,
           &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           a2);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, CSelectColumnCommandBase *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return v5;
}
