/*
 * XREFs of ?Create_CDVBackgroundHMENU@@YGJPAUHMENU__@@PAUHWND__@@PAVCDefView@@ABU_GUID@@PAPAX@Z @ 0x69C06844
 * Callers:
 *     ?_Create_BackgrndHMENU@CDefView@@AAEJIABU_GUID@@PAPAX@Z @ 0x69C06A72 (-_Create_BackgrndHMENU@CDefView@@AAEJIABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CDVBackgrndHMENU@@IAE@PAUHMENU__@@PAUHWND__@@PAVCDefView@@@Z @ 0x69C0679C (--0CDVBackgrndHMENU@@IAE@PAUHMENU__@@PAUHWND__@@PAVCDefView@@@Z.c)
 */

int __userpurge Create_CDVBackgroundHMENU@<eax>(
        HWND a1@<edx>,
        HMENU a2@<ecx>,
        struct CDefView *a3,
        HWND a4,
        struct CDefView *a5,
        const struct _GUID *a6,
        void **a7)
{
  HANDLE ProcessHeap; // eax
  CDVBackgrndHMENU *v10; // eax
  CDVBackgrndHMENU *v11; // eax
  CDVBackgrndHMENU *v12; // edi
  int v13; // ebx
  void *v15; // ecx
  SIZE_T v16; // [esp-4h] [ebp-20h]
  _BYTE v17[16]; // [esp+Ch] [ebp-10h] BYREF

  LODWORD(v16) = 828;
  ProcessHeap = GetProcessHeap();
  v10 = (CDVBackgrndHMENU *)HeapAlloc(ProcessHeap, 8u, v16);
  if ( !v10 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v17);
    _CxxThrowException(v15, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v11 = CDVBackgrndHMENU::CDVBackgrndHMENU(v10, a2, a1, a3);
  v12 = v11;
  if ( v11 )
  {
    v13 = (**(int (__thiscall ***)(_DWORD, CDVBackgrndHMENU *, GUID *, struct CDefView *))v11)(
            **(_DWORD **)v11,
            v11,
            &_GUID_000214e4_0000_0000_c000_000000000046,
            a5);
    (*(void (__thiscall **)(_DWORD, CDVBackgrndHMENU *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
  }
  else
  {
    DestroyMenu(a2);
    v13 = -2147024882;
    *(_DWORD *)a5 = 0;
  }
  return v13;
}
