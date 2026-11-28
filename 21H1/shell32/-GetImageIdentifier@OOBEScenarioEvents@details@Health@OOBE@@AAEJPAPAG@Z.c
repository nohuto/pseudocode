/*
 * XREFs of ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AAEJPAPAG@Z @ 0x69C91CD3
 * Callers:
 *     ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ @ 0x69C918AD (-Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AAEJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void *__thiscall OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(
        OOBE::Health::details::OOBEScenarioEvents *this,
        unsigned __int16 **a2)
{
  unsigned int v2; // kr00_4
  void *v3; // eax
  void *v4; // esi
  size_t v6; // [esp-4h] [ebp-A0h]
  unsigned int v7; // [esp+0h] [ebp-9Ch]
  const char *v8; // [esp+4h] [ebp-98h]
  int v9; // [esp+8h] [ebp-94h]
  DWORD pcbData; // [esp+Ch] [ebp-90h] BYREF
  WCHAR pvData[66]; // [esp+10h] [ebp-8Ch] BYREF

  LODWORD(v6) = 128;
  *a2 = 0;
  memset(pvData, 0, v6);
  pcbData = 128;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE",
    L"ImageIdentifier",
    0x20000002u,
    0,
    pvData,
    &pcbData);
  v2 = wcslen(pvData);
  v3 = (void *)_AllocStringWorker<CTCoAllocPolicy>(pvData, v2, v2, (char **)a2);
  v4 = v3;
  if ( (int)v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
    v3,
    v7,
    v8,
    v9);
  return v4;
}
