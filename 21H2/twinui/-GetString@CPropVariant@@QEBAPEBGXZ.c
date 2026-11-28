/*
 * XREFs of ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x180260C98
 * Callers:
 *     ?GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x180260E58 (-GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropert.c)
 * Callees:
 *     <none>
 */

const char *__fastcall CPropVariant::GetString(CPropVariant *this)
{
  const char *result; // rax

  if ( *(_WORD *)this == 31 )
    return (const char *)*((_QWORD *)this + 1);
  result = &word_1804A34A3[1];
  if ( *((_QWORD *)this + 1) )
    return (const char *)*((_QWORD *)this + 1);
  return result;
}
