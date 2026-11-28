/*
 * XREFs of ?_InitNotifyEvent@CNotifyEvent@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69991096
 * Callers:
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SGPAV1@JPBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x69970CA2 (-s_CreateInstanceWithEvent@CNotifyEvent@@SGPAV1@JPBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __thiscall CNotifyEvent::_InitNotifyEvent(
        CNotifyEvent *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  int result; // eax

  result = 0;
  if ( !a2 || (result = SHILClone((_DWORD *)this + 1, (unsigned __int16 *)a2, (int)this), result >= 0) )
  {
    if ( a3 )
      return SHILClone((_DWORD *)this + 2, (unsigned __int16 *)a3, (int)this);
  }
  return result;
}
