/*
 * XREFs of ?get_IsApplicable@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180065060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardAidBooleanSetting::get_IsApplicable(
        SystemSettings::DataModel::CKeyboardAidBooleanSetting *this,
        unsigned __int8 *a2)
{
  __int64 v2; // rax

  if ( *((_BYTE *)this + 304) )
  {
    v2 = *((_QWORD *)this + 11);
    if ( *(_DWORD *)(v2 + 56) == 1 )
      *a2 = 1;
    else
      *a2 = *(_BYTE *)(*(_QWORD *)(v2 + 64) + 200LL);
  }
  else
  {
    *a2 = 0;
  }
  return 0LL;
}
