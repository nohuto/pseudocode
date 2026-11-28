/*
 * XREFs of ?_NotifyError@CRichPreviewBackgroundThreadData@@AAEXJ@Z @ 0x69C6509C
 * Callers:
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AAEXPAUIStream@@K@Z @ 0x69C646DD (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AAEXPAUIStream@@K@Z.c)
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AAEJPAUIShellItem@@K@Z @ 0x69C64C3A (-_InitializePreviewer@CRichPreviewBackgroundThreadData@@AAEJPAUIShellItem@@K@Z.c)
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CGJPAUHWND__@@IIJ@Z @ 0x69C65250 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

void __thiscall CRichPreviewBackgroundThreadData::_NotifyError(CRichPreviewBackgroundThreadData *this, int a2)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v4; // edx
  void *v5; // ecx
  __int128 v6; // [esp-8h] [ebp-20h]
  _BYTE v7[12]; // [esp+Ch] [ebp-Ch] BYREF

  DWORD1(v6) = 20;
  ProcessHeap = GetProcessHeap();
  v4 = HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)((char *)&v6 + 4));
  if ( !v4 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v7);
    _CxxThrowException(v5, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v4 = a2;
  v4[1] = *((_DWORD *)this + 10);
  DWORD1(v6) = v4;
  v4[2] = *((_DWORD *)this + 11);
  v4[3] = *((_DWORD *)this + 12);
  v4[4] = *((_DWORD *)this + 13);
  LODWORD(v6) = *((_DWORD *)this + 16);
  PostMessageW(*((HWND *)this + 3), 0x418u, v6, *((LPARAM *)&v6 + 1));
}
