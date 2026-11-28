/*
 * XREFs of ?_EnsureMachineName@CPublishBase@@IAEJXZ @ 0x69C4F57B
 * Callers:
 *     ?GetOwner@CPublishBaseWithOwner@@QAEJPAPAG0000@Z @ 0x69C4CDBC (-GetOwner@CPublishBaseWithOwner@@QAEJPAPAG0000@Z.c)
 *     ?_EnsureItem@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z @ 0x69C4F3C6 (-_EnsureItem@CPublishedItem@@AAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CPublishBase::_EnsureMachineName(CPublishBase *this)
{
  unsigned int v1; // esi
  _DWORD *v2; // edi
  signed int LastError; // eax
  bool v4; // sf
  DWORD nSize; // [esp+8h] [ebp-28h] BYREF
  WCHAR Buffer[16]; // [esp+Ch] [ebp-24h] BYREF

  v1 = 0;
  v2 = (_DWORD *)((char *)this + 16);
  if ( !*((_DWORD *)this + 4) )
  {
    nSize = 16;
    if ( GetComputerNameW(Buffer, &nSize) )
    {
      return _AllocStringWorker<CTLocalAllocPolicy>(Buffer, wcslen(Buffer), 1, v2);
    }
    else
    {
      LastError = GetLastError();
      v1 = LastError;
      v4 = LastError < 0;
      if ( LastError > 0 )
      {
        v1 = (unsigned __int16)LastError | 0x80070000;
        v4 = 1;
      }
      if ( !v4 )
        return -2147467259;
    }
  }
  return v1;
}
