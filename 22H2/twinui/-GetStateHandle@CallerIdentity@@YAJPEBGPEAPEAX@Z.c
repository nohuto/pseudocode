/*
 * XREFs of ?GetStateHandle@CallerIdentity@@YAJPEBGPEAPEAX@Z @ 0x18009F7DC
 * Callers:
 *     _lambda_46120566e53eeb56cfa5d0f83a1acdf4_::operator() @ 0x1800C84BC (_lambda_46120566e53eeb56cfa5d0f83a1acdf4_--operator().c)
 *     ?_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z @ 0x18033E424 (-_GetStateHandle@CPickerStatePersistence@@AEAAJPEAPEAX@Z.c)
 *     ?GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z @ 0x180415C6C (-GetManifestedOrientationPreference@CallerIdentity@@YAJPEBGPEAW4ORIENTATION_PREFERENCE@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CallerIdentity::GetStateHandle(CallerIdentity *this, unsigned __int16 *a2, void **a3)
{
  __int64 v4; // rax
  unsigned int v5; // ecx

  v4 = OpenStateExplicit(-6LL, this);
  v5 = 0;
  *(_QWORD *)a2 = v4;
  if ( !v4 )
    return (unsigned int)ResultFromKnownLastError();
  return v5;
}
