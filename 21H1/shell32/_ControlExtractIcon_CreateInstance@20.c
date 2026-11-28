/*
 * XREFs of _ControlExtractIcon_CreateInstance@20 @ 0x69C56343
 * Callers:
 *     ?GetUIObjectOf@CControlPanelFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z @ 0x69BA9D50 (-GetUIObjectOf@CControlPanelFolder@@UAGJPAUHWND__@@IPBQBU_ITEMID_CHILD@@ABU_GUID@@PAIPAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CCtrlExtIconBase@@QAE@XZ @ 0x69C56120 (--0CCtrlExtIconBase@@QAE@XZ.c)
 */

int __fastcall ControlExtractIcon_CreateInstance(unsigned __int16 *a1, int a2, char a3, unsigned int a4, int a5)
{
  HANDLE ProcessHeap; // eax
  CCtrlExtIconBase *v8; // eax
  CCtrlExtIconBase *v9; // eax
  CCtrlExtIconBase *v10; // edi
  int v11; // ebx
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-1Ch]
  unsigned int v15; // [esp+0h] [ebp-18h]
  const unsigned __int16 *v16; // [esp+4h] [ebp-14h]
  char v17[12]; // [esp+Ch] [ebp-Ch] BYREF

  LODWORD(v14) = 1136;
  ProcessHeap = GetProcessHeap();
  v8 = (CCtrlExtIconBase *)HeapAlloc(ProcessHeap, 8u, v14);
  if ( !v8 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
    _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v9 = CCtrlExtIconBase::CCtrlExtIconBase(v8);
  v10 = v9;
  if ( !v9 )
    return -2147024882;
  *((_BYTE *)v9 + 1132) = a3;
  *((_DWORD *)v9 + 281) = a2;
  v11 = StringCchCopyW(554, (char *)v9 + 12, a1, v15, v16);
  if ( v11 >= 0 )
    v11 = (**(int (__thiscall ***)(_DWORD, CCtrlExtIconBase *, unsigned int, int))v10)(**(_DWORD **)v10, v10, a4, a5);
  (*(void (__thiscall **)(_DWORD, CCtrlExtIconBase *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  return v11;
}
