/*
 * XREFs of ?_InitAutorunProvider@CAutoplayHandler@@AAEJPBG@Z @ 0x69B52E22
 * Callers:
 *     ?InitializeAutorun@CAutoplayHandler@@UAGJPBGK@Z @ 0x69B4F5E0 (-InitializeAutorun@CAutoplayHandler@@UAGJPBGK@Z.c)
 * Callees:
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CAutoplayHandler::_InitAutorunProvider(char **this, const unsigned __int16 *a2)
{
  int v3; // esi
  int v4; // eax
  unsigned int v5; // kr00_4
  size_t v7; // [esp-10h] [ebp-E4h]
  size_t v8; // [esp-4h] [ebp-D8h]
  int v9; // [esp+0h] [ebp-D4h]
  _DWORD v10[3]; // [esp+Ch] [ebp-C8h] BYREF
  char v11; // [esp+18h] [ebp-BCh]
  int *v12; // [esp+28h] [ebp-ACh]
  int v13; // [esp+2Ch] [ebp-A8h]
  HLOCAL hMem; // [esp+44h] [ebp-90h] BYREF
  int v15[33]; // [esp+48h] [ebp-8Ch] BYREF

  LODWORD(v8) = 128;
  memset(v15, 0, v8);
  LODWORD(v7) = 52;
  v10[0] = 56;
  memset(&v10[1], 0, v7);
  v13 = 64;
  v12 = v15;
  v3 = WTGetSignatureInfo(a2, -1, 7, v10, 0, 0);
  if ( v3 >= 0 )
  {
    if ( (v11 & 2) != 0 )
      v4 = SHFormatResMessageArgAlloc((int)g_hinst, 17428, (LPWSTR)&hMem, (int)v15);
    else
      v4 = SHFormatResMessageArgAlloc((int)g_hinst, 17429, (LPWSTR)&hMem, v9);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v5 = wcslen((const unsigned __int16 *)hMem);
      v3 = _AllocStringWorker<CTCoAllocPolicy>((const WCHAR *)hMem, v5, v5, this + 4);
      LocalFree(hMem);
    }
  }
  return v3;
}
