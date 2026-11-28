/*
 * XREFs of ?NextCompactData@CRecycleBinBaseEnum@@QAEJPAUCompactData@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69C5370A
 * Callers:
 *     ?Compact@CRecycleBinBase@@UAGJXZ @ 0x69C530E0 (-Compact@CRecycleBinBase@@UAGJXZ.c)
 * Callees:
 *     ?NextItem@CRecycleBinBaseEnum@@QAEJ_NPAU_WIN32_FIND_DATAW@@@Z @ 0x69962FAD (-NextItem@CRecycleBinBaseEnum@@QAEJ_NPAU_WIN32_FIND_DATAW@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ReadCompactData@CRecycleBinBase@@IAEJPBU_WIN32_FIND_DATAW@@PAUCompactData@@@Z @ 0x69C5491F (-_ReadCompactData@CRecycleBinBase@@IAEJPBU_WIN32_FIND_DATAW@@PAUCompactData@@@Z.c)
 */

HRESULT __thiscall CRecycleBinBaseEnum::NextCompactData(
        CRecycleBinBaseEnum *this,
        struct CompactData *a2,
        struct _WIN32_FIND_DATAW *a3)
{
  struct _WIN32_FIND_DATAW *v3; // esi
  HRESULT result; // eax
  CRecycleBinBase *v6; // ecx
  char v7; // [esp+10h] [ebp-258h] BYREF

  v3 = a3;
  if ( !a3 )
    v3 = (struct _WIN32_FIND_DATAW *)&v7;
  do
  {
    result = CRecycleBinBaseEnum::NextItem(this, 1, v3);
    if ( result < 0 )
      break;
    result = CRecycleBinBase::_ReadCompactData(v6, v3, a2);
  }
  while ( result < 0 );
  return result;
}
