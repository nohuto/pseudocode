/*
 * XREFs of ?UpdateWindowApplicationId@CImmersiveShellHookService@@EAGJPAUHWND__@@PBG@Z @ 0x100A58C0
 * Callers:
 *     <none>
 * Callees:
 *     ?PostMessageW@CImmersiveWindowMessageService@@EAGJIIJ@Z @ 0x100A5920 (-PostMessageW@CImmersiveWindowMessageService@@EAGJIIJ@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

HRESULT __stdcall CImmersiveShellHookService::UpdateWindowApplicationId(
        CImmersiveShellHookService *this,
        HWND a2,
        LPCWSTR psz)
{
  HRESULT v3; // esi
  CImmersiveWindowMessageService *v4; // ecx
  int (*v5)(CImmersiveWindowMessageService *__hidden, unsigned int, unsigned int, int); // esi
  int v6; // eax
  unsigned int v8; // [esp-Ch] [ebp-14h]
  LPWSTR ppwsz; // [esp+4h] [ebp-4h] BYREF

  v3 = SHStrDupW(psz, &ppwsz);
  if ( v3 >= 0 )
  {
    v4 = (CImmersiveWindowMessageService *)*((_DWORD *)this + 38);
    v8 = *((_DWORD *)this + 32);
    v5 = *(int (**)(CImmersiveWindowMessageService *__hidden, unsigned int, unsigned int, int))(*(_DWORD *)v4 + 24);
    if ( v5 == CImmersiveWindowMessageService::PostMessageW )
      v6 = CImmersiveWindowMessageService::PostMessageW(v4, v8, (unsigned int)a2, (int)ppwsz);
    else
      v6 = ((int (__thiscall *)(_DWORD, CImmersiveWindowMessageService *, unsigned int, HWND, LPWSTR))v5)(
             *(_DWORD *)(*(_DWORD *)v4 + 24),
             v4,
             v8,
             a2,
             ppwsz);
    v3 = v6;
    if ( v6 < 0 )
      CoTaskMemFree(ppwsz);
  }
  return v3;
}
