/*
 * XREFs of ?CAppCrusherPopup_CreateInstance@@YGJPAUHWND__@@PAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@ABUtagRECT@@ABU_GUID@@PAPAX@Z @ 0x101B35B1
 * Callers:
 *     ?_ShowPopup@CAppCrusher@@AAEJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@ABUAC_CLOSE_INFO@@@Z @ 0x101B2FD7 (-_ShowPopup@CAppCrusher@@AAEJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@ABUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Make@VCAppCrusherPopup@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCAppCrusherPopup@@@12@XZ @ 0x101B329D (--$Make@VCAppCrusherPopup@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCAppCrusherPopup@@@12@XZ.c)
 */

int __fastcall CAppCrusherPopup_CreateInstance(int a1, int a2, int a3, int a4, int a5, _DWORD *a6)
{
  _DWORD **v6; // esi
  int v7; // edi
  int v10; // [esp+10h] [ebp-4h] BYREF

  *a6 = 0;
  Microsoft::WRL::Details::Make<CAppCrusherPopup,>(&v10);
  v6 = (_DWORD **)v10;
  if ( !v10 )
    return -2147024882;
  v7 = (*(int (__thiscall **)(_DWORD, int, _DWORD, int, int, int))(*(_DWORD *)(v10 + 20) + 24))(
         *(_DWORD *)(*(_DWORD *)(v10 + 20) + 24),
         v10 + 20,
         0,
         a2,
         a3,
         a4);
  if ( v7 >= 0 )
    v7 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v6)(
           **v6,
           v6,
           &_GUID_efb51c16_e408_473b_9f7f_ee0ffe8a9888,
           a6);
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v6)[2])((*v6)[2], v6);
  return v7;
}
