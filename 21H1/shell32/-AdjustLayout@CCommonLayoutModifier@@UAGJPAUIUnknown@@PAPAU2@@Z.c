/*
 * XREFs of ?AdjustLayout@CCommonLayoutModifier@@UAGJPAUIUnknown@@PAPAU2@@Z @ 0x698B8580
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CStreamWithLayoutType@@UAGKXZ @ 0x698B87D0 (-Release@CStreamWithLayoutType@@UAGKXZ.c)
 *     ??0CStreamWithLayoutType@@QAE@W4tagLAYOUTTYPE@@PAUIStream@@@Z @ 0x698B887D (--0CStreamWithLayoutType@@QAE@W4tagLAYOUTTYPE@@PAUIStream@@@Z.c)
 *     ?DUI_LoadUIFileFromResources@@YGJPAUHINSTANCE__@@IPAPAG@Z @ 0x698B88BE (-DUI_LoadUIFileFromResources@@YGJPAUHINSTANCE__@@IPAPAG@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

HRESULT __stdcall CCommonLayoutModifier::AdjustLayout(
        CCommonLayoutModifier *this,
        struct IUnknown *a2,
        struct IUnknown **a3)
{
  HRESULT UIFileFromResources; // edi
  int v4; // eax
  IUnknown_vtbl *v5; // ecx
  DWORD v6; // esi
  DWORD v7; // ebx
  DWORD v8; // esi
  WCHAR *v9; // ebx
  IStream *v10; // esi
  HANDLE ProcessHeap; // eax
  void *v12; // eax
  void *v13; // eax
  void *v15; // ecx
  SIZE_T v16; // [esp-4h] [ebp-54h]
  unsigned int v17; // [esp+0h] [ebp-50h]
  unsigned int v18; // [esp+0h] [ebp-50h]
  unsigned __int16 **v19; // [esp+4h] [ebp-4Ch]
  const unsigned __int16 *v20; // [esp+4h] [ebp-4Ch]
  const unsigned __int16 *v21; // [esp+4h] [ebp-4Ch]
  char v22[12]; // [esp+10h] [ebp-40h] BYREF
  void **ppv; // [esp+1Ch] [ebp-34h]
  LPCWSTR lpString; // [esp+20h] [ebp-30h] BYREF
  int v25; // [esp+24h] [ebp-2Ch]
  void *pv; // [esp+28h] [ebp-28h] BYREF
  unsigned int v27; // [esp+2Ch] [ebp-24h] BYREF
  void *v28; // [esp+30h] [ebp-20h] BYREF
  IStream *pstm; // [esp+34h] [ebp-1Ch] BYREF
  ULARGE_INTEGER pui; // [esp+38h] [ebp-18h] BYREF
  int v31; // [esp+4Ch] [ebp-4h]

  ppv = (void **)a3;
  v27 = 1;
  *a3 = 0;
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a2->QueryInterface)(
         a2->QueryInterface,
         a2,
         &_GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
         &v28) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v28 + 12))(
      *(_DWORD *)(*(_DWORD *)v28 + 12),
      v28,
      &v27);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v28 + 8))(*(_DWORD *)(*(_DWORD *)v28 + 8), v28);
  }
  UIFileFromResources = DUI_LoadUIFileFromResources((HINSTANCE)&lpString, v17, v19);
  if ( UIFileFromResources >= 0 )
  {
    v4 = lstrlenW(lpString);
    v5 = a2->__vftable;
    v25 = v4 + 1;
    UIFileFromResources = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, IStream **))v5->QueryInterface)(
                            v5->QueryInterface,
                            a2,
                            &_GUID_0000000c_0000_0000_c000_000000000046,
                            &pstm);
    if ( UIFileFromResources >= 0 )
    {
      UIFileFromResources = IStream_Size(pstm, &pui);
      if ( UIFileFromResources >= 0 )
      {
        v6 = pui.LowPart >> 1;
        v25 += pui.LowPart >> 1;
        v7 = v25 - 1;
        UIFileFromResources = _AllocArray<unsigned short,CTLocalAllocPolicy>(v25 - 1, &pv);
        if ( UIFileFromResources >= 0 )
        {
          v8 = v6 - 1;
          if ( v8 >= v7 )
            v8 = v7;
          v9 = (WCHAR *)pv;
          UIFileFromResources = IStream_Read(pstm, pv, 2 * v8);
          if ( UIFileFromResources >= 0 )
          {
            pv = StrRStrIW(v9, &v9[v8], L"</duixml>");
            StringCchCopyW((unsigned __int16 *)lpString, v18, v20);
            if ( pv )
              StringCchCatW(L"</duixml>", HIDWORD(v16), v21);
            v10 = SHCreateMemStream((const BYTE *)v9, 2 * v25 - 2);
            if ( v10 )
            {
              LODWORD(v16) = 20;
              ProcessHeap = GetProcessHeap();
              v12 = HeapAlloc(ProcessHeap, 8u, v16);
              if ( !v12 )
              {
                std::bad_alloc::bad_alloc((std::bad_alloc *)v22);
                _CxxThrowException(v15, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
              }
              pv = v12;
              v31 = 0;
              v13 = (void *)CStreamWithLayoutType::CStreamWithLayoutType(v12, v27, v10);
              v31 = -1;
              pv = v13;
              if ( v13 )
              {
                UIFileFromResources = QISearch(
                                        v13,
                                        &`CStreamWithLayoutType::QueryInterface'::`2'::qit,
                                        &_GUID_00000000_0000_0000_c000_000000000046,
                                        ppv);
                CStreamWithLayoutType::Release((CStreamWithLayoutType *)pv);
              }
              else
              {
                UIFileFromResources = -2147024882;
              }
              ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))v10->Release)(v10->Release, v10);
            }
            else
            {
              UIFileFromResources = -2147024882;
            }
          }
          LocalFree(v9);
        }
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))pstm->Release)(pstm->Release, pstm);
    }
    LocalFree((HLOCAL)lpString);
  }
  return UIFileFromResources;
}
