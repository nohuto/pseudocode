/*
 * XREFs of ?s_IsValidHandle@CHANGEEVENT@@SAHPEAXK@Z @ 0x1802A24B8
 * Callers:
 *     ?SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x1802A14BC (-SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z.c)
 * Callees:
 *     ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x180078A74 (-IsValid@CHANGEEVENT@@QEBAHXZ.c)
 */

__int64 __fastcall CHANGEEVENT::s_IsValidHandle(void *a1, __int64 a2)
{
  unsigned int IsValid; // ebx
  CHANGEEVENT *v3; // rax
  CHANGEEVENT *v4; // rdi

  IsValid = 1;
  v3 = (CHANGEEVENT *)SHLockSharedEx(a1, a2, 0LL);
  v4 = v3;
  if ( v3 )
  {
    IsValid = CHANGEEVENT::IsValid(v3);
    SHUnlockShared(v4);
  }
  return IsValid;
}
