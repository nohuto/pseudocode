/*
 * XREFs of ?_InitAutorunAction@CAutoplayHandler@@AAEJPAVCMtPtLocal@@PBG@Z @ 0x69B52C85
 * Callers:
 *     ?InitializeAutorun@CAutoplayHandler@@UAGJPBGK@Z @ 0x69B4F5E0 (-InitializeAutorun@CAutoplayHandler@@UAGJPBGK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CAutoplayHandler::_InitAutorunAction(LPVOID *this, struct CMtPtLocal *a2, unsigned __int16 *a3)
{
  HRESULT v4; // esi
  unsigned int v5; // kr00_4
  unsigned int v6; // kr04_4
  HLOCAL hMem; // [esp+Ch] [ebp-294h] BYREF
  int v9; // [esp+10h] [ebp-290h] BYREF
  WCHAR pszSource[260]; // [esp+14h] [ebp-28Ch] BYREF
  WCHAR pszOutBuf[64]; // [esp+21Ch] [ebp-84h] BYREF

  hMem = a3;
  v9 = 520;
  if ( (*(int (__thiscall **)(struct CMtPtLocal *, const wchar_t *, _DWORD, WCHAR *, int *))(*(_DWORD *)a2 + 44))(
         a2,
         L"_Autorun\\Action",
         0,
         pszSource,
         &v9) )
  {
    v4 = SHLoadIndirectString(pszSource, pszOutBuf, 0x40u, 0);
    if ( v4 >= 0 )
    {
      CoTaskMemFree(this[3]);
      v5 = wcslen(pszOutBuf);
      return _AllocStringWorker<CTCoAllocPolicy>(pszOutBuf, v5, v5, (char **)this + 3);
    }
  }
  else
  {
    v4 = SHFormatResMessageArgAlloc((int)g_hinst, 17427, (LPWSTR)&hMem, (int)hMem);
    if ( v4 >= 0 )
    {
      CoTaskMemFree(this[3]);
      v6 = wcslen((const unsigned __int16 *)hMem);
      _AllocStringWorker<CTCoAllocPolicy>((const WCHAR *)hMem, v6, v6, (char **)this + 3);
      LocalFree(hMem);
    }
  }
  return v4;
}
