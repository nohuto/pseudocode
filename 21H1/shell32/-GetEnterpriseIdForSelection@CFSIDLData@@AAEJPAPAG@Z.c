/*
 * XREFs of ?GetEnterpriseIdForSelection@CFSIDLData@@AAEJPAPAG@Z @ 0x69AC7219
 * Callers:
 *     ?GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC6EA0 (-GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AAEJXZ @ 0x69AC7DAB (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AAEJXZ.c)
 *     ?event_is_signaled@wil@@YG_NPAX@Z @ 0x69AC8034 (-event_is_signaled@wil@@YG_NPAX@Z.c)
 */

void *__thiscall CFSIDLData::GetEnterpriseIdForSelection(const WCHAR **this, unsigned __int16 **a2)
{
  char **v2; // esi
  HANDLE *v4; // ebx
  void *started; // esi
  const WCHAR *v7; // edx
  const WCHAR *v8; // ecx
  wil *v10; // [esp+0h] [ebp-18h]
  void *v11; // [esp+4h] [ebp-14h]
  int v12; // [esp+8h] [ebp-10h]
  DWORD dwindex; // [esp+10h] [ebp-8h] BYREF

  v2 = (char **)a2;
  *a2 = 0;
  v4 = (HANDLE *)(this + 300);
  if ( !this[300] || !wil::event_is_signaled(v10, v11) )
  {
    started = (void *)CFSIDLData::StartComputationOfEnterpriseIdForSelectionAsync((CFSIDLData *)this);
    if ( (int)started < 0 )
      goto LABEL_4;
    started = (void *)CoWaitForMultipleHandles(8u, 0x4E20u, 1u, v4, &dwindex);
    if ( (int)started < 0 )
      goto LABEL_4;
    v2 = (char **)a2;
  }
  v7 = this[299];
  if ( v7 )
  {
    v8 = this[299];
    while ( *v8++ )
      ;
    started = (void *)_AllocStringWorker<CTCoAllocPolicy>(v7, v8 - (v7 + 1), v8 - (v7 + 1), v2);
    if ( (int)started < 0 )
    {
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fsdata.cpp",
        started,
        (unsigned int)v10,
        (const char *)v11,
        v12);
      return started;
    }
  }
  return 0;
}
