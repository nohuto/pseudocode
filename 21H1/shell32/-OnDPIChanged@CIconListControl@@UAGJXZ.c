/*
 * XREFs of ?OnDPIChanged@CIconListControl@@UAGJXZ @ 0x69B0D800
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadImagelists@CIconListControl@@AAEJXZ @ 0x698BDD02 (-LoadImagelists@CIconListControl@@AAEJXZ.c)
 *     ?CalculateSize@CIconListControl@@AAEXXZ @ 0x698BE067 (-CalculateSize@CIconListControl@@AAEXXZ.c)
 *     _ImageList_Destroy@4 @ 0x69955220 (_ImageList_Destroy@4.c)
 *     ?OnDPIChanged@CPropertyControlBase@@UAGJXZ @ 0x69BE7870 (-OnDPIChanged@CPropertyControlBase@@UAGJXZ.c)
 */

int __stdcall CIconListControl::OnDPIChanged(CIconListControl *this)
{
  struct _IMAGELIST *v1; // ebx
  DWORD LastError; // esi

  v1 = (struct _IMAGELIST *)*((_DWORD *)this + 44);
  if ( v1 )
  {
    LastError = GetLastError();
    ImageList_Destroy(v1);
    SetLastError(LastError);
  }
  *((_DWORD *)this + 44) = 0;
  CIconListControl::CalculateSize((CIconListControl *)((char *)this - 36));
  CIconListControl::LoadImagelists((CIconListControl *)((char *)this - 36));
  return CPropertyControlBase::OnDPIChanged(this);
}
