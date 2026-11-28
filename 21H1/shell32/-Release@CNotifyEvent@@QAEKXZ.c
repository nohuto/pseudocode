/*
 * XREFs of ?Release@CNotifyEvent@@QAEKXZ @ 0x698F9FF9
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z @ 0x69943B10 (-_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z.c)
 *     ??1CCollapsingClient@@MAE@XZ @ 0x69946654 (--1CCollapsingClient@@MAE@XZ.c)
 *     ?s_CreateInstanceWithEvent@CNotifyEvent@@SGPAV1@JPBU_ITEMIDLIST_ABSOLUTE@@0KI@Z @ 0x69970CA2 (-s_CreateInstanceWithEvent@CNotifyEvent@@SGPAV1@JPBU_ITEMIDLIST_ABSOLUTE@@0KI@Z.c)
 * Callees:
 *     ??_GCNotifyEvent@@AAEPAXI@Z @ 0x6996D266 (--_GCNotifyEvent@@AAEPAXI@Z.c)
 */

signed __int32 __thiscall CNotifyEvent::Release(CNotifyEvent *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
    CNotifyEvent::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
