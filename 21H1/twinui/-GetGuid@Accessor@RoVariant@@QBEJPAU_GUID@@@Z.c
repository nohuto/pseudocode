/*
 * XREFs of ?GetGuid@Accessor@RoVariant@@QBEJPAU_GUID@@@Z @ 0x10231731
 * Callers:
 *     ?DragEnter@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z @ 0x10230FF0 (-DragEnter@DragViewEventSource@@UAGJPAUIDragDropArgsPriv@@PAPAUIDragUIOverridePriv@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?VerifyPV@Accessor@RoVariant@@ABEJXZ @ 0x100D6AE0 (-VerifyPV@Accessor@RoVariant@@ABEJXZ.c)
 */

int __thiscall RoVariant::Accessor::GetGuid(RoVariant::Accessor *this, struct _GUID *a2)
{
  int result; // eax
  int v3; // edx
  _DWORD *v4; // ecx

  if ( !a2 )
    return -2147467261;
  a2->Data1 = 0;
  *(_DWORD *)&a2->Data2 = 0;
  *(_DWORD *)a2->Data4 = 0;
  *(_DWORD *)&a2->Data4[4] = 0;
  result = RoVariant::Accessor::VerifyPV(this);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*v4 + 80))(*(_DWORD *)(*(_DWORD *)*v4 + 80), *v4, v3);
  return result;
}
