/*
 * XREFs of ?GetData@CIDLDataObj@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x698B35A0
 * Callers:
 *     ?DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z @ 0x698B3527 (-DataObj_GetBlob@@YGJPAUIDataObject@@IPAXI@Z.c)
 *     ?SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z @ 0x69960933 (-SHGetItemArrayFromDataObjEx@@YGJPAUIDataObject@@GPAUtagSTGMEDIUM@@PAPAU_IDA@@@Z.c)
 *     ?GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC6EA0 (-GetData@CFSIDLData@@UAGJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     ?GetFileGroupDescriptor@CFSIDLData@@AAEJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC7516 (-GetFileGroupDescriptor@CFSIDLData@@AAEJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 *     ?GetHDrop@CFSIDLData@@QAEJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC75A4 (-GetHDrop@CFSIDLData@@QAEJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstanceWithHandle@?$CRefHandle@PAXV?$CTSmartObj@PAXVCAutoHandle_HGLOBALPolicy@@@@@@SGJPAXPAPAUIUnknown@@@Z @ 0x698B36F5 (-CreateInstanceWithHandle@-$CRefHandle@PAXV-$CTSmartObj@PAXVCAutoHandle_HGLOBALPolicy@@@@@@SGJPA.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69A5C894 (-Alloc@CTGlobalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?CreateInstanceWithHandle@?$CRefHandle@PAUHBITMAP__@@V?$CAutoHandle@PAUHBITMAP__@@@@@@SGJPAUHBITMAP__@@PAPAUIUnknown@@@Z @ 0x69A789F2 (-CreateInstanceWithHandle@-$CRefHandle@PAUHBITMAP__@@V-$CAutoHandle@PAUHBITMAP__@@@@@@SGJPAUHBIT.c)
 */

HRESULT __stdcall CIDLDataObj::GetData(CIDLDataObj *this, struct tagFORMATETC *a2, struct tagSTGMEDIUM *a3)
{
  size_t v3; // rdi
  int InstanceWithHandle; // ebx
  unsigned int v5; // ecx
  struct tagFORMATETC *v6; // edx
  HRESULT StreamOnHGlobal; // esi
  _DWORD *v8; // edi
  IUnknown *v9; // ecx
  IUnknown v10; // eax
  HRESULT result; // eax
  void *v12; // eax
  int v13; // edx
  int v14; // ecx
  IUnknown *pUnkForRelease; // edx
  IUnknown *v16; // ecx
  const void *v17; // eax
  IUnknown *v18; // [esp+38h] [ebp-84h]
  size_t v19; // [esp+38h] [ebp-84h]
  unsigned int v20; // [esp+3Ch] [ebp-80h]
  void **v21; // [esp+40h] [ebp-7Ch]
  unsigned int v22; // [esp+4Ch] [ebp-70h]
  int v23; // [esp+50h] [ebp-6Ch]
  size_t Size; // [esp+58h] [ebp-64h]
  int Size_4; // [esp+5Ch] [ebp-60h]
  _DWORD *v26; // [esp+60h] [ebp-5Ch]
  char *i; // [esp+68h] [ebp-54h]
  unsigned int v28[19]; // [esp+6Ch] [ebp-50h] BYREF

  LODWORD(v3) = a3;
  HIDWORD(v3) = (char *)this + 56;
  InstanceWithHandle = 0;
  v5 = 0;
  LODWORD(Size) = a3;
  v23 = -2147221404;
  HIDWORD(Size) = &a3->hBitmap;
  a3->hBitmap = 0;
  v6 = a2;
  a3->pUnkForRelease = 0;
  v22 = 0;
  v26 = (_DWORD *)((char *)this + 764);
  for ( i = (char *)this + 56; ; HIDWORD(v3) = i )
  {
    if ( *(_WORD *)(HIDWORD(v3) - 16) != v6->cfFormat )
      goto LABEL_3;
    if ( (v6->tymed & *(_DWORD *)HIDWORD(v3)) == 0 )
      goto LABEL_3;
    if ( *(_DWORD *)(HIDWORD(v3) - 8) != v6->dwAspect )
      goto LABEL_3;
    *(_DWORD *)v3 = *(v26 - 1);
    v8 = (_DWORD *)(v3 + 4);
    *v8 = *v26;
    v8[1] = v26[1];
    v3 = Size;
    if ( !*(_DWORD *)HIDWORD(Size) )
      goto LABEL_3;
    if ( a3->tymed == 1 )
      break;
    if ( a3->tymed != 4 )
    {
      if ( a3->tymed == 16 && v6->cfFormat == 2 )
      {
        pUnkForRelease = a3->pUnkForRelease;
        if ( pUnkForRelease )
        {
          v10.__vftable = pUnkForRelease->__vftable;
          v18 = a3->pUnkForRelease;
LABEL_12:
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v10.AddRef)(v10.AddRef, v18);
          return InstanceWithHandle;
        }
        InstanceWithHandle = CRefHandle<HBITMAP__ *,CAutoHandle<HBITMAP__ *>>::CreateInstanceWithHandle(
                               *((_DWORD *)this + 3 * v5 + 191),
                               (char *)this + 12 * v5 + 768);
        if ( InstanceWithHandle < 0 )
          return InstanceWithHandle;
        v9 = (IUnknown *)*((_DWORD *)this + 3 * v22 + 192);
        a3->pUnkForRelease = v9;
LABEL_11:
        v10.__vftable = v9->__vftable;
        v18 = v9;
        goto LABEL_12;
      }
LABEL_3:
      StreamOnHGlobal = v23;
      goto LABEL_4;
    }
    StreamOnHGlobal = CreateStreamOnHGlobal(0, 1, (LPSTREAM *)HIDWORD(Size));
    v23 = StreamOnHGlobal;
    if ( StreamOnHGlobal >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, int))(*(_DWORD *)*v26 + 48))(
             *(_DWORD *)(*(_DWORD *)*v26 + 48),
             *v26,
             v28,
             1) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD, const unsigned int, _DWORD, _DWORD, _DWORD))(**((_DWORD **)this
                                                                                              + 3 * v22
                                                                                              + 191)
                                                                                           + 20))(
          *(_DWORD *)(**((_DWORD **)this + 3 * v22 + 191) + 20),
          *((_DWORD *)this + 3 * v22 + 191),
          g_li0,
          0,
          0,
          0);
        Size_4 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD, unsigned int, unsigned int, _DWORD, _DWORD))(**((_DWORD **)this + 3 * v22 + 191) + 28))(
                   *(_DWORD *)(**((_DWORD **)this + 3 * v22 + 191) + 28),
                   *((_DWORD *)this + 3 * v22 + 191),
                   *(_DWORD *)HIDWORD(Size),
                   v28[2],
                   v28[3],
                   0,
                   0);
        (*(void (__thiscall **)(_DWORD, HBITMAP, const unsigned int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)a3->hBitmap + 20))(
          *(_DWORD *)(*(_DWORD *)a3->hBitmap + 20),
          a3->hBitmap,
          g_li0,
          0,
          0,
          0);
        v16 = (IUnknown *)*((_DWORD *)this + 3 * v22 + 192);
        a3->pUnkForRelease = v16;
        if ( v16 )
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v16->AddRef)(v16->AddRef, v16);
        return Size_4;
      }
      StreamOnHGlobal = -2147024882;
      v23 = -2147024882;
    }
    v5 = v22;
    v6 = a2;
LABEL_4:
    i += 20;
    ++v5;
    v26 += 3;
    v22 = v5;
    if ( v5 >= 0x24 )
    {
      if ( StreamOnHGlobal == -2147221404 )
      {
        v14 = *((_DWORD *)this + 6);
        if ( v14 )
          return (*(int (__thiscall **)(_DWORD, int, struct tagFORMATETC *, _DWORD))(*(_DWORD *)v14 + 12))(
                   *(_DWORD *)(*(_DWORD *)v14 + 12),
                   v14,
                   v6,
                   v3);
      }
      return StreamOnHGlobal;
    }
  }
  v9 = a3->pUnkForRelease;
  if ( v9 )
    goto LABEL_11;
  v12 = (void *)GlobalSize((HGLOBAL)*(_DWORD *)HIDWORD(Size));
  LODWORD(Size) = v12;
  if ( (unsigned int)v12 >= 0x400 )
  {
    InstanceWithHandle = CRefHandle<void *,CTSmartObj<void *,CAutoHandle_HGLOBALPolicy>>::CreateInstanceWithHandle(
                           *((_DWORD *)this + 3 * v22 + 191),
                           (char *)this + 12 * v22 + 768);
    if ( InstanceWithHandle >= 0 )
    {
      v13 = *((_DWORD *)this + 3 * v22 + 192);
      *(_DWORD *)(v3 + 8) = v13;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 4))(*(_DWORD *)(*(_DWORD *)v13 + 4), v13);
    }
    return InstanceWithHandle;
  }
  result = CTGlobalAllocPolicy::Alloc(v12, HIDWORD(v3), v20, v21);
  if ( result >= 0 )
  {
    LODWORD(v19) = Size;
    v17 = GlobalLock(*((HGLOBAL *)this + 3 * v22 + 191));
    memcpy(*(void **)HIDWORD(Size), v17, v19);
    GlobalUnlock(*((HGLOBAL *)this + 3 * v22 + 191));
    return InstanceWithHandle;
  }
  return result;
}
