/*
 * XREFs of ?_HideMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3C02C
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z @ 0x69B3AFBD (-_EditSubclassProc@CMVPEditControl@@AAEJPAUHWND__@@IIJI@Z.c)
 *     ?_OnEditIMEMessage@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69B3CBA1 (-_OnEditIMEMessage@CMVPEditControl@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3D27A (-_OnMCComplete@CMVPEditControl@@AAEJXZ.c)
 *     ?_UpdateToMCComplete@CMVPEditControl@@AAEJXZ @ 0x69B3EA80 (-_UpdateToMCComplete@CMVPEditControl@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CMVPEditControl::_HideMCComplete(CMVPEditControl *this)
{
  int v2; // esi
  int v3; // ecx
  int result; // eax
  void *v5; // [esp-4h] [ebp-10h]
  void *v6; // [esp-4h] [ebp-10h]
  void *v7; // [esp-4h] [ebp-10h]

  v2 = 0;
  v3 = *((_DWORD *)this + 68);
  if ( v3 )
    v2 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v3 + 24))(*(_DWORD *)(*(_DWORD *)v3 + 24), v3, 0);
  v5 = (void *)*((_DWORD *)this + 69);
  *((_DWORD *)this + 70) = 0;
  CoTaskMemFree(v5);
  v6 = (void *)*((_DWORD *)this + 108);
  *((_DWORD *)this + 69) = 0;
  CoTaskMemFree(v6);
  v7 = (void *)*((_DWORD *)this + 107);
  *((_DWORD *)this + 108) = 0;
  CoTaskMemFree(v7);
  *((_BYTE *)this + 468) &= ~0x40u;
  result = v2;
  *((_DWORD *)this + 107) = 0;
  *((_DWORD *)this + 114) = 0;
  *((_DWORD *)this + 113) = 0;
  return result;
}
