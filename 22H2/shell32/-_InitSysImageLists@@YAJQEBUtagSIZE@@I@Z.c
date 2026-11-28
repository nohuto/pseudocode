/*
 * XREFs of ?_InitSysImageLists@@YAJQEBUtagSIZE@@I@Z @ 0x1800C18F8
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800951D8 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ImageList_CoCreateInstance @ 0x1800C1B70 (ImageList_CoCreateInstance.c)
 *     ?IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z @ 0x1800C1BF4 (-IUnknown_SetKeepAlive@@YAJPEAUIUnknown@@H@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _InitSysImageLists(const struct tagSIZE *const a1, __int64 a2)
{
  HRESULT v2; // edi
  unsigned int v3; // r13d
  int v4; // r15d
  const struct tagSIZE *v6; // rsi
  signed __int64 v7; // r14
  __int64 (__fastcall ***v8)(void *, GUID *, void **); // rcx
  int v9; // eax
  int v10; // ecx
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  void *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  void (__fastcall *v18)(void *, _QWORD, char *); // rbx
  DWORD SysColor; // eax
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 (__fastcall *v25)(void *, GUID *, __int64); // rbx
  __int64 v26; // rdx
  __int64 v27; // rax
  void *v28; // rcx
  void *ppv; // [rsp+40h] [rbp-40h] BYREF
  void *v30; // [rsp+48h] [rbp-38h] BYREF
  void *v31; // [rsp+50h] [rbp-30h] BYREF
  char v32[8]; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v33[2]; // [rsp+60h] [rbp-20h] BYREF

  v2 = 0;
  v3 = a2;
  v4 = 0;
  v6 = a1;
  while ( v4 < 6 )
  {
    v7 = (char *)v6 - (char *)a1;
    v8 = *(__int64 (__fastcall ****)(void *, GUID *, void **))((char *)v6
                                                             - (char *)a1
                                                             + Global_WindowsStorage_Untyped_rgshil(a1, a2));
    ppv = v8;
    if ( v8 )
    {
      v2 = (**v8)(v8, &GUID_e94cc23b_0916_4ba6_93f4_aa52b5355ee8, &v31);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v31 + 24LL))(v31, v3);
        if ( v2 >= 0 )
        {
          v2 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppv + 136LL))(
                 ppv,
                 (unsigned int)v6->cx,
                 (unsigned int)v6->cy);
          if ( v2 >= 0 )
            v2 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 72LL))(ppv, 0xFFFFFFFFLL);
        }
        v28 = v31;
LABEL_21:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
LABEL_13:
        if ( v2 >= 0 )
        {
          v18 = *(void (__fastcall **)(void *, _QWORD, char *))(*(_QWORD *)ppv + 160LL);
          SysColor = GetSysColor(5);
          v18(ppv, SysColor, v32);
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 280LL))(ppv, 0LL);
        }
      }
    }
    else
    {
      v9 = MulDiv(32, 1024, v6->cx * v6->cy);
      v10 = 32;
      v11 = v9;
      if ( v9 < 32 )
        v10 = v9;
      if ( v10 < 1 )
      {
        v11 = 1;
      }
      else if ( v9 >= 32 )
      {
        v11 = 32;
      }
      v2 = ImageList_CoCreateInstance(&CLSID_SparseImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppv);
      if ( v2 < 0
        || (v2 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _DWORD, int))(*(_QWORD *)ppv + 328LL))(
                   ppv,
                   (unsigned int)v6->cx,
                   (unsigned int)v6->cy,
                   v3,
                   0,
                   v11),
            v2 < 0) )
      {
        SafeRelease<IUpdatableItemSet>((__int64 *)&ppv);
        goto LABEL_13;
      }
      v14 = ppv;
      *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil(v13, v12) + v7) = v14;
      if ( v4 != 4 )
      {
        v17 = Global_WindowsStorage_Untyped_rgshil(v16, v15);
        IUnknown_SetKeepAlive(*(struct IUnknown **)(v7 + v17), 1);
        goto LABEL_13;
      }
      v2 = ImageList_CoCreateInstance(&CLSID_LayerImageList, 0LL, &GUID_5a849419_bda3_4a7a_8e89_115f51917094, &v30);
      if ( v2 >= 0 )
      {
        v33[0] = *(_QWORD *)(v7 + Global_WindowsStorage_Untyped_rgshil(a1, a2));
        v33[1] = *(_QWORD *)(Global_WindowsStorage_Untyped_rgshil(v33[0], v21) + 16);
        v2 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD *))(*(_QWORD *)v30 + 24LL))(v30, 2LL, v33);
        if ( v2 >= 0 )
        {
          v24 = Global_WindowsStorage_Untyped_rgshil(v23, v22);
          SafeRelease<IUpdatableItemSet>((__int64 *)(v24 + 32));
          v25 = **(__int64 (__fastcall ***)(void *, GUID *, __int64))v30;
          v27 = Global_WindowsStorage_Untyped_rgshil(*(_QWORD *)v30, v26);
          v2 = v25(v30, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, v27 + 32);
        }
        v28 = v30;
        goto LABEL_21;
      }
    }
    ++v4;
    ++v6;
    if ( v2 < 0 )
      return (unsigned int)v2;
  }
  return (unsigned int)v2;
}
