/*
 * XREFs of ?ToString@HealthTrackingInfo@details@Health@OOBE@@QAEJPAPAG@Z @ 0x69C924F1
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ @ 0x69C918AD (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__thiscall OOBE::Health::details::HealthTrackingInfo::ToString(
        OOBE::Health::details::HealthTrackingInfo *this,
        unsigned __int16 **a2)
{
  void *v2; // esi
  unsigned int v4; // kr00_4
  int v5; // [esp-30h] [ebp-444h]
  int v6; // [esp-2Ch] [ebp-440h]
  int v7; // [esp-28h] [ebp-43Ch]
  int v8; // [esp-24h] [ebp-438h]
  int v9; // [esp-20h] [ebp-434h]
  int v10; // [esp-1Ch] [ebp-430h]
  int v11; // [esp-18h] [ebp-42Ch]
  unsigned int v12; // [esp+0h] [ebp-414h]
  const char *v13; // [esp+4h] [ebp-410h]
  int v14[257]; // [esp+8h] [ebp-40Ch] BYREF

  v11 = *((_DWORD *)this + 9);
  v10 = *((unsigned __int8 *)this + 27);
  v9 = *((unsigned __int8 *)this + 21);
  v8 = *((unsigned __int8 *)this + 20);
  v7 = *((_DWORD *)this + 38);
  v6 = *((_DWORD *)this + 37);
  v5 = *((unsigned __int8 *)this + 26);
  v2 = (void *)StringCchPrintfW(
                 (va_list)a2,
                 (unsigned __int16 *)v14,
                 512,
                 L"{ %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %"
                  "d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d;"
                  " %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d; %d;}",
                 *(unsigned __int8 *)this,
                 *((_DWORD *)this + 13),
                 *((unsigned __int8 *)this + 1),
                 *((_DWORD *)this + 8),
                 *((unsigned __int8 *)this + 2),
                 *((unsigned __int8 *)this + 3),
                 *((_DWORD *)this + 18),
                 *((unsigned __int8 *)this + 4),
                 *((unsigned __int8 *)this + 5),
                 *((_DWORD *)this + 19),
                 *((unsigned __int8 *)this + 6),
                 *((unsigned __int8 *)this + 7),
                 *((_DWORD *)this + 20),
                 *((unsigned __int8 *)this + 8),
                 *((_DWORD *)this + 14),
                 *((_DWORD *)this + 15),
                 *((unsigned __int8 *)this + 9),
                 *((_DWORD *)this + 16),
                 *((_DWORD *)this + 17),
                 *((unsigned __int8 *)this + 10),
                 *((_DWORD *)this + 21),
                 *((_DWORD *)this + 22),
                 *((unsigned __int8 *)this + 11),
                 *((_DWORD *)this + 23),
                 *((_DWORD *)this + 24),
                 *((unsigned __int8 *)this + 12),
                 *((_DWORD *)this + 25),
                 *((_DWORD *)this + 26),
                 *((unsigned __int8 *)this + 18),
                 *((_DWORD *)this + 28),
                 *((unsigned __int8 *)this + 19),
                 *((_DWORD *)this + 27),
                 *((unsigned __int8 *)this + 13),
                 *((_DWORD *)this + 29),
                 *((unsigned __int8 *)this + 25),
                 *((_DWORD *)this + 39),
                 *((unsigned __int8 *)this + 22),
                 *((_DWORD *)this + 10),
                 *((unsigned __int8 *)this + 23),
                 *((_DWORD *)this + 11),
                 *((unsigned __int8 *)this + 14),
                 *((_DWORD *)this + 30),
                 *((_DWORD *)this + 31),
                 *((unsigned __int8 *)this + 15),
                 *((_DWORD *)this + 32),
                 *((_DWORD *)this + 33),
                 *((unsigned __int8 *)this + 16),
                 *((_DWORD *)this + 34),
                 *((_DWORD *)this + 35),
                 *((unsigned __int8 *)this + 17),
                 *((_DWORD *)this + 36),
                 *((_DWORD *)this + 40),
                 v5,
                 v6,
                 v7,
                 v8,
                 v9,
                 v10,
                 v11);
  if ( (int)v2 >= 0 )
  {
    v4 = wcslen((const unsigned __int16 *)v14);
    v2 = (void *)_AllocStringWorker<CTCoAllocPolicy>((const WCHAR *)v14, v4, v4, (char **)a2);
    if ( (int)v2 >= 0 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
    v2,
    v12,
    v13,
    v14[0]);
  return v2;
}
