/*
 * XREFs of ?IOleObject_SetExtent@CComControlBase@ATL@@QAEJKPAUtagSIZE@@@Z @ 0x69C805EF
 * Callers:
 *     ?SetExtent@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJKPAUtagSIZE@@@Z @ 0x69C81FB0 (-SetExtent@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJKPAUtagSIZE@@@Z.c)
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?FireViewChange@CComControlBase@ATL@@QAEJXZ @ 0x69C7F87A (-FireViewChange@CComControlBase@ATL@@QAEJXZ.c)
 *     ?SendOnDataChange@CComControlBase@ATL@@QAEJK@Z @ 0x69C81E6B (-SendOnDataChange@CComControlBase@ATL@@QAEJK@Z.c)
 */

int __userpurge ATL::CComControlBase::IOleObject_SetExtent@<eax>(
        ATL::CComControlBase *this@<ecx>,
        int a2@<ebx>,
        unsigned int a3,
        struct tagSIZE *Buf1)
{
  int v6; // eax
  BOOL v7; // ebx
  unsigned int v8; // ecx
  int v9; // eax
  size_t v10; // [esp-Ch] [ebp-10h]
  size_t v11; // [esp-Ch] [ebp-10h]

  if ( a3 != 1 )
    return -2147221397;
  if ( !Buf1 )
    return -2147467261;
  HIDWORD(v10) = a2;
  LODWORD(v10) = 8;
  v6 = memcmp(Buf1, (char *)this + 28, v10);
  v7 = v6 == 0;
  if ( (*((_DWORD *)this + 17) & 0x200) != 0 )
    return v6 == 0 ? 0 : -2147467259;
  LODWORD(v11) = 8;
  if ( !memcmp(Buf1, (char *)this + 36, v11) )
  {
    v9 = 0;
  }
  else
  {
    *(struct tagSIZE *)((char *)this + 36) = *Buf1;
    v9 = 1;
  }
  if ( (*((_DWORD *)this + 17) & 0x800) != 0 && !v7 )
  {
    *(struct tagSIZE *)((char *)this + 28) = *Buf1;
    v9 = 1;
  }
  if ( (*((_DWORD *)this + 17) & 0x400) != 0 )
  {
    if ( v9 )
    {
      ATL::CComControlBase::SendOnDataChange(this, v8);
      ATL::CComControlBase::FireViewChange(this);
    }
  }
  return 0;
}
