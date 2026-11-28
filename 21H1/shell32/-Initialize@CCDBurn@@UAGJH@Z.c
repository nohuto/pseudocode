/*
 * XREFs of ?Initialize@CCDBurn@@UAGJH@Z @ 0x69A2A170
 * Callers:
 *     <none>
 * Callees:
 *     ?CDBurn_IsLiveFS@@YGXPBGPAH@Z @ 0x69A28B32 (-CDBurn_IsLiveFS@@YGXPBGPAH@Z.c)
 *     ?DriveSupportsBurning@CCDBurn@@UAGJH@Z @ 0x69A297A0 (-DriveSupportsBurning@CCDBurn@@UAGJH@Z.c)
 */

int __thiscall CCDBurn::Initialize(void *ecx0, CCDBurn *this, int a3)
{
  void *v3; // ecx
  int v5; // esi
  void *v6; // [esp+0h] [ebp-4h] BYREF

  v6 = ecx0;
  if ( SHRestrictionLookup(
         1073741911,
         0,
         &dword_69803420,
         &g_rgRestrictionItemValues,
         156,
         &g_lRestrictionsVersionNumber) )
  {
    return -2147467259;
  }
  v5 = CCDBurn::DriveSupportsBurning(v3, this, a3);
  if ( v5 >= 0 )
  {
    CDBurn_IsLiveFS((int)this + 28, &v6);
    if ( v6 )
      return -2147467259;
  }
  return v5;
}
