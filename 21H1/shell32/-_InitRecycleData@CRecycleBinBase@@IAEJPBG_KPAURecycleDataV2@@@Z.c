/*
 * XREFs of ?_InitRecycleData@CRecycleBinBase@@IAEJPBG_KPAURecycleDataV2@@@Z @ 0x69C544EF
 * Callers:
 *     ?_PreRecycleItem@CRecycleBinBase@@IAEJPBGK_KPAGI@Z @ 0x69C5489D (-_PreRecycleItem@CRecycleBinBase@@IAEJPBGK_KPAGI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Initialize@RecycleDataV2@@QAEJPBG@Z @ 0x69C54572 (-_Initialize@RecycleDataV2@@QAEJPBG@Z.c)
 */

int __thiscall CRecycleBinBase::_InitRecycleData(
        CRecycleBinBase *this,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        struct RecycleDataV2 *a4)
{
  _SYSTEMTIME SystemTime; // [esp+Ch] [ebp-14h] BYREF

  *((_QWORD *)a4 + 1) = a3;
  *(_DWORD *)a4 = 2;
  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, (LPFILETIME)a4 + 2);
  return RecycleDataV2::_Initialize(a4, a2);
}
