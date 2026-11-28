/*
 * XREFs of ?OnDPIChanged@CPinPropertyControl@@EAGJXZ @ 0x69BB1470
 * Callers:
 *     <none>
 * Callees:
 *     _ImageList_Destroy@4 @ 0x69955220 (_ImageList_Destroy@4.c)
 *     ?OnDPIChanged@CPropertyControlBase@@UAGJXZ @ 0x69BE7870 (-OnDPIChanged@CPropertyControlBase@@UAGJXZ.c)
 */

int __stdcall CPinPropertyControl::OnDPIChanged(CPinPropertyControl *this)
{
  struct _IMAGELIST *v1; // ebx
  DWORD LastError; // esi

  v1 = (struct _IMAGELIST *)*((_DWORD *)this + 43);
  if ( v1 )
  {
    LastError = GetLastError();
    ImageList_Destroy(v1);
    SetLastError(LastError);
  }
  *((_DWORD *)this + 43) = 0;
  return CPropertyControlBase::OnDPIChanged(this);
}
