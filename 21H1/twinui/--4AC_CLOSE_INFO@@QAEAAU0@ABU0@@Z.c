/*
 * XREFs of ??4AC_CLOSE_INFO@@QAEAAU0@ABU0@@Z @ 0x101B0B43
 * Callers:
 *     ?_ShowPopup@CAppCrusher@@AAEJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@ABUAC_CLOSE_INFO@@@Z @ 0x101B2FD7 (-_ShowPopup@CAppCrusher@@AAEJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@ABUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100F7A42 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

int __thiscall AC_CLOSE_INFO::operator=(int this, int a2)
{
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=((int *)this, (int *)a2);
  *(_DWORD *)(this + 4) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(this + 8) = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(this + 12) = *(_DWORD *)(a2 + 12);
  *(_DWORD *)(this + 16) = *(_DWORD *)(a2 + 16);
  *(_BYTE *)(this + 20) = *(_BYTE *)(a2 + 20);
  return this;
}
