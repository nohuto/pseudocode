/*
 * XREFs of ?IsAlarmCapable@CLockScreenApplicationManagerBase@@UAGJPBGPAH@Z @ 0x103E5690
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?IsAppAlarmCapable@@YGJPBG0PAH@Z @ 0x103E8912 (-IsAppAlarmCapable@@YGJPBG0PAH@Z.c)
 */

int __stdcall CLockScreenApplicationManagerBase::IsAlarmCapable(
        CLockScreenApplicationManagerBase *this,
        const WCHAR *applicationUserModelId,
        unsigned __int16 *a3)
{
  int result; // eax
  bool v4; // sf
  const unsigned __int16 *v5; // [esp+0h] [ebp-11Ch]
  int *v6; // [esp+4h] [ebp-118h]
  UINT32 packageFamilyNameLength; // [esp+8h] [ebp-114h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [esp+Ch] [ebp-110h] BYREF
  WCHAR packageRelativeApplicationId[66]; // [esp+10h] [ebp-10Ch] BYREF
  WCHAR packageFamilyName[66]; // [esp+94h] [ebp-88h] BYREF

  packageFamilyNameLength = 65;
  packageRelativeApplicationIdLength = 65;
  result = ParseApplicationUserModelId(
             applicationUserModelId,
             &packageFamilyNameLength,
             packageFamilyName,
             &packageRelativeApplicationIdLength,
             packageRelativeApplicationId);
  v4 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v4 = result < 0;
  }
  if ( !v4 )
    return IsAppAlarmCapable(a3, v5, v6);
  return result;
}
