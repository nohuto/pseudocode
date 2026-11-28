/*
 * XREFs of _CDesktopGadget_CreateInstance@12 @ 0x69B82670
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$Make@VCDesktopGadget@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCDesktopGadget@@@12@XZ @ 0x69B82584 (--$Make@VCDesktopGadget@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCDesktopGadget@@@12@XZ.c)
 */

int __stdcall CDesktopGadget_CreateInstance(int a1, int a2, _DWORD *a3)
{
  int v3; // edi
  void *v4; // esi
  void *v6; // [esp+10h] [ebp-8h] BYREF

  v3 = -2147024882;
  *a3 = 0;
  Microsoft::WRL::Details::Make<CDesktopGadget,>(&v6);
  v4 = v6;
  if ( v6 )
  {
    v3 = (**(int (__thiscall ***)(_DWORD, void *, int, _DWORD *))v6)(**(_DWORD **)v6, v6, a2, a3);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  return v3;
}
