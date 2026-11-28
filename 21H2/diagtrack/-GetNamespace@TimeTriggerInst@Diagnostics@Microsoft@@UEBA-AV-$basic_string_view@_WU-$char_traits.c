/*
 * XREFs of ?GetNamespace@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180239930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 **__fastcall Microsoft::Diagnostics::TimeTriggerInst::GetNamespace(__int64 a1, __int64 **a2)
{
  __int64 *v2; // rax
  __int64 v3; // rcx
  __int64 **result; // rax

  v2 = &qword_180392E28;
  v3 = qword_180392E38;
  if ( (unsigned __int64)qword_180392E40 >= 8 )
    v2 = (__int64 *)qword_180392E28;
  *a2 = v2;
  result = a2;
  a2[1] = (__int64 *)v3;
  return result;
}
