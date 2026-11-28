/*
 * XREFs of ?_GetLock@CSFToolbar@@IAEJPAPAVCMNLock@@@Z @ 0x69CD9A2F
 * Callers:
 *     ?_FillDPA@CSFToolbar@@MAEXK@Z @ 0x69CD92D0 (-_FillDPA@CSFToolbar@@MAEXK@Z.c)
 * Callees:
 *     ?CMNLock_Create@@YGJPAVCSFToolbar@@PAPAVCMNLock@@@Z @ 0x69CE8B53 (-CMNLock_Create@@YGJPAVCSFToolbar@@PAPAVCMNLock@@@Z.c)
 */

int __thiscall CSFToolbar::_GetLock(CSFToolbar *this, struct CMNLock **a2)
{
  struct CMNLock **v2; // esi
  int result; // eax
  struct CMNLock *v4; // ecx
  struct CSFToolbar *v5; // [esp+0h] [ebp-8h]
  struct CMNLock **v6; // [esp+4h] [ebp-4h]

  v2 = (struct CMNLock **)((char *)this + 220);
  result = 0;
  *a2 = 0;
  if ( *((_DWORD *)this + 55) || (result = CMNLock_Create(v5, v6), result >= 0) )
  {
    v4 = *v2;
    *a2 = *v2;
    _InterlockedIncrement((volatile signed __int32 *)v4 + 15);
  }
  return result;
}
