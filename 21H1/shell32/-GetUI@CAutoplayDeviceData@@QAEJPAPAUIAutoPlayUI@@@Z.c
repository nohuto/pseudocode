/*
 * XREFs of ?GetUI@CAutoplayDeviceData@@QAEJPAPAUIAutoPlayUI@@@Z @ 0x69C0EC97
 * Callers:
 *     ?_CloseAutoplayPrompt@@YGXPBG@Z @ 0x69975517 (-_CloseAutoplayPrompt@@YGXPBG@Z.c)
 *     ?Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z @ 0x69ACB1E4 (-Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z @ 0x69ACBD24 (-PromptUser@CAutoPlayParams@@QAEJKPAUHWND__@@@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z @ 0x69AD01A0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CGKPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CAutoplayDeviceData::GetUI(CAutoplayDeviceData *this, struct IAutoPlayUI **a2)
{
  int result; // eax
  int v4; // edx

  result = -2147467259;
  *a2 = 0;
  v4 = *((_DWORD *)this + 133);
  if ( v4 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
    *a2 = (struct IAutoPlayUI *)*((_DWORD *)this + 133);
    return 0;
  }
  return result;
}
