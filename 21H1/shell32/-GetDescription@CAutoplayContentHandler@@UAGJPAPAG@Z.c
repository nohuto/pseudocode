/*
 * XREFs of ?GetDescription@CAutoplayContentHandler@@UAGJPAPAG@Z @ 0x69B4E730
 * Callers:
 *     <none>
 * Callees:
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CAutoplayContentHandler::GetDescription(CAutoplayContentHandler *this, unsigned __int16 **a2)
{
  int v2; // esi
  unsigned int v3; // kr00_4
  int v5; // [esp+0h] [ebp-14h]
  HLOCAL hMem; // [esp+Ch] [ebp-8h] BYREF

  *a2 = 0;
  v2 = SHFormatResMessageArgAlloc((int)g_hinst, dword_6981F268[6 * *((_DWORD *)this + 2)] + 32, (LPWSTR)&hMem, v5);
  if ( v2 >= 0 )
  {
    v3 = wcslen((const unsigned __int16 *)hMem);
    v2 = _AllocStringWorker<CTCoAllocPolicy>((const WCHAR *)hMem, v3, v3, (char **)a2);
    LocalFree(hMem);
  }
  return v2;
}
