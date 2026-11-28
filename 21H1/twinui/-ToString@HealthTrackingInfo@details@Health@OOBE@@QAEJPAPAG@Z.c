/*
 * XREFs of ?ToString@HealthTrackingInfo@details@Health@OOBE@@QAEJPAPAG@Z @ 0x103F6940
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ @ 0x103F52FF (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x100B4BFD (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall OOBE::Health::details::HealthTrackingInfo::ToString(
        OOBE::Health::details::HealthTrackingInfo *this,
        unsigned __int16 **a2)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // kr00_4
  int v6; // [esp-30h] [ebp-43Ch]
  int v7; // [esp-2Ch] [ebp-438h]
  int v8; // [esp-28h] [ebp-434h]
  int v9; // [esp-24h] [ebp-430h]
  int v10; // [esp-20h] [ebp-42Ch]
  int v11; // [esp-1Ch] [ebp-428h]
  int v12; // [esp-18h] [ebp-424h]
  int v13; // [esp-14h] [ebp-420h]
  unsigned int v14; // [esp+0h] [ebp-40Ch]
  const char *v15; // [esp+4h] [ebp-408h]
  int v16[256]; // [esp+8h] [ebp-404h] BYREF
  int retaddr; // [esp+410h] [ebp+4h]

  v13 = *((unsigned __int8 *)this + 29);
  v12 = *((_DWORD *)this + 9);
  v11 = *((unsigned __int8 *)this + 27);
  v10 = *((unsigned __int8 *)this + 21);
  v9 = *((unsigned __int8 *)this + 20);
  v8 = *((_DWORD *)this + 38);
  v7 = *((_DWORD *)this + 37);
  v6 = *((unsigned __int8 *)this + 26);
  v2 = (void *)StringCchPrintfW(
                 (unsigned __int16 *)v16,
                 0x200u,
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
                 v6,
                 v7,
                 v8,
                 v9,
                 v10,
                 v11,
                 v12,
                 v13);
  if ( (int)v2 < 0 )
  {
    v3 = 303;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      v2,
      v14,
      v15,
      v16[0]);
    return v2;
  }
  v5 = wcslen((const unsigned __int16 *)v16);
  v2 = (void *)_AllocStringWorker<CTCoAllocPolicy>((unsigned __int16 *)v16, v5, v5, a2);
  if ( (int)v2 < 0 )
  {
    v3 = 304;
    goto LABEL_3;
  }
  return 0;
}
