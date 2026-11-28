/*
 * XREFs of ?SaveIsfToStream@@YGJPAUIShellFolder@@PAUIStream@@@Z @ 0x69CCF3C3
 * Callers:
 *     ?Save@CISFBand@@UAGJPAUIStream@@H@Z @ 0x69CCF200 (-Save@CISFBand@@UAGJPAUIStream@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __fastcall SaveIsfToStream(_DWORD **a1, IStream *a2)
{
  HRESULT v3; // edi
  LPPERSISTSTREAM pPStm; // [esp+Ch] [ebp-8h] BYREF

  v3 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, LPPERSISTSTREAM *))**a1)(
         **a1,
         a1,
         &_GUID_00000109_0000_0000_c000_000000000046,
         &pPStm);
  if ( v3 >= 0 )
  {
    v3 = OleSaveToStream(pPStm, a2);
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPPERSISTSTREAM))pPStm->Release)(pPStm->Release, pPStm);
  }
  return v3;
}
