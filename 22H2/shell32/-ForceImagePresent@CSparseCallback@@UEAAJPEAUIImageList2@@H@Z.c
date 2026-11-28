/*
 * XREFs of ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800645C0
 * Callers:
 *     <none>
 * Callees:
 *     AddHashItem @ 0x1800453F0 (AddHashItem.c)
 *     LookupItemInHashTable @ 0x180045410 (LookupItemInHashTable.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1800621BC (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x180062314 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x180064CA0 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x180064FB0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180066F20 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18009BCB0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x1801EA8A8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSparseCallback::ForceImagePresent(CSparseCallback *this, struct IImageList2 *a2, int a3)
{
  __int64 v6; // rsi
  _RTL_CRITICAL_SECTION *v7; // rax
  HRESULT ThreadFlags; // edi
  _OWORD *ItemPtr; // rax
  PVOID v10; // rbx
  struct _HashTable **v11; // rsi
  const unsigned __int16 *v12; // rcx
  int v13; // eax
  const WCHAR *v14; // rbx
  const WCHAR *FileNameW; // rax
  WCHAR *v16; // rdx
  __int64 v17; // rax
  struct _ITEMIDLIST_RELATIVE *v18; // rax
  _RTL_CRITICAL_SECTION *v19; // rax
  DWORD v20; // r14d
  ULARGE_INTEGER *v21; // rsi
  int v22; // r12d
  volatile signed __int32 *Value; // rax
  ULARGE_INTEGER *v24; // rbx
  __int64 (__fastcall ***QuadPart)(_QWORD, GUID *, __int64 **); // rcx
  struct IUnknown *v26; // rbx
  unsigned int *v27; // rax
  __int64 v28; // rax
  _RTL_CRITICAL_SECTION *v29; // rax
  struct _ITEMIDLIST_RELATIVE *v30; // rcx
  _RTL_CRITICAL_SECTION *v31; // rax
  _RTL_CRITICAL_SECTION *v32; // rax
  int v33; // edi
  _RTL_CRITICAL_SECTION *v34; // rax
  int v35; // eax
  _RTL_CRITICAL_SECTION *v36; // rax
  _RTL_CRITICAL_SECTION *v37; // rax
  int lpDestStr; // [rsp+20h] [rbp-E0h]
  int v40; // [rsp+30h] [rbp-D0h]
  unsigned int v41; // [rsp+34h] [rbp-CCh]
  __int64 v42; // [rsp+40h] [rbp-C0h]
  WTS_THUMBNAILID v43; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v44; // [rsp+60h] [rbp-A0h] BYREF
  HGDIOBJ ho; // [rsp+68h] [rbp-98h] BYREF
  HICON v46; // [rsp+70h] [rbp-90h] BYREF
  HICON hIcon; // [rsp+78h] [rbp-88h] BYREF
  int v48; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v49; // [rsp+88h] [rbp-78h] BYREF
  LPVOID ppv; // [rsp+90h] [rbp-70h] BYREF
  APTTYPE pAptType; // [rsp+98h] [rbp-68h] BYREF
  int v52; // [rsp+9Ch] [rbp-64h] BYREF
  struct _ITEMIDLIST_RELATIVE *v53[2]; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID pv[2]; // [rsp+B0h] [rbp-50h] BYREF
  APTTYPEQUALIFIER pAptQualifier[4]; // [rsp+C0h] [rbp-40h] BYREF
  WTS_THUMBNAILID v56; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR DestStr[264]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v48 = a3;
  v49 = a3;
  v6 = *((_QWORD *)this + 3);
  v42 = v6;
  v41 = *((_DWORD *)this + 9);
  ho = 0LL;
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v7);
  ThreadFlags = -2147467259;
  *(_OWORD *)v53 = 0LL;
  *(_OWORD *)pv = 0LL;
  ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(v6 + 40), a3);
  v10 = ItemPtr;
  if ( !ItemPtr )
    goto LABEL_17;
  v11 = *(struct _HashTable ***)(v6 + 56);
  ThreadFlags = 0;
  *(_OWORD *)v53 = *ItemPtr;
  *(_OWORD *)pv = ItemPtr[1];
  LODWORD(v53[0]) = _mm_cvtsi128_si32(*(__m128i *)v53);
  if ( ((__int64)v53[0] & 3) == 1 )
  {
    v12 = (const unsigned __int16 *)*((_QWORD *)ItemPtr + 3);
    if ( v12 )
    {
      v13 = CoAllocString(v12, (unsigned __int16 **)&pv[1]);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2BB,
          (unsigned int)"shell\\shell32\\iconcache.cpp",
          (const char *)(unsigned int)v13,
          lpDestStr);
    }
    v14 = (const WCHAR *)*((_QWORD *)v10 + 1);
    FileNameW = PathFindFileNameW(v14);
    if ( StrCmpICW(FileNameW, L"shell32.dll") )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( v14[v17] );
      if ( !LCMapStringW(0x400u, 0x100u, v14, v17 + 1, DestStr, 260) )
      {
        v18 = 0LL;
        goto LABEL_16;
      }
      v16 = DestStr;
    }
    else
    {
      v16 = (WCHAR *)L"shell32.dll";
    }
    v18 = (struct _ITEMIDLIST_RELATIVE *)AddHashItem(v11, v16);
LABEL_16:
    v53[1] = v18;
    ThreadFlags = v18 == 0LL ? 0x8007000E : 0;
    goto LABEL_17;
  }
  if ( ((__int64)v53[0] & 3) == 2 )
    ThreadFlags = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1), &v53[1]);
LABEL_17:
  v19 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v19);
  if ( ThreadFlags < 0 )
    goto LABEL_63;
  v56 = 0LL;
  if ( (unsigned __int64)(((__int64)v53[0] & 3) - 1) > 1 )
  {
    ThreadFlags = -2147467259;
    goto LABEL_63;
  }
  ThreadFlags = _ComputeThumbailIDFromRecoveryEntry((const struct RECOVERY_ENTRY *)v53, &v56);
  if ( ThreadFlags < 0 )
    goto LABEL_63;
  v20 = *(_DWORD *)Global_WindowsStorage_tlsIconCache();
  v44 = 0LL;
  v40 = 0;
  ThreadFlags = 1;
  if ( v20 != -1 )
  {
    v21 = 0LL;
    if ( CoGetApartmentType(&pAptType, pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
    {
LABEL_50:
      ThreadFlags = 1;
      goto LABEL_51;
    }
    v22 = 1;
    Value = (volatile signed __int32 *)TlsGetValue(v20);
    ThreadFlags = 0;
    if ( Value )
    {
      if ( *((_DWORD *)Value + 10) )
      {
        v21 = (ULARGE_INTEGER *)Value;
        _InterlockedAdd(Value + 2, 1u);
LABEL_42:
        v40 = v22;
LABEL_43:
        if ( ThreadFlags >= 0 )
        {
          if ( !ThreadFlags )
          {
            QuadPart = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 **))v21[4].QuadPart;
            if ( QuadPart )
              ThreadFlags = (**QuadPart)(QuadPart, &GUID_69bd8647_874f_4808_9b36_e8012d8560dd, &v44);
            else
              ThreadFlags = 1;
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v21[1], 0xFFFFFFFF) == 1 )
            CZeroInitNew::operator delete(v21, (const struct std::nothrow_t *)0x30);
          goto LABEL_51;
        }
        goto LABEL_50;
      }
      ThreadFlags = -2147467259;
      v22 = 0;
    }
    else
    {
      v24 = (ULARGE_INTEGER *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v24 )
      {
        v24->QuadPart = (ULONGLONG)&CCachedSTAObject::`vftable';
        v24[1].LowPart = 1;
        v24[3].LowPart = 0;
        v24[4].QuadPart = 0LL;
        v24[5].LowPart = 0;
        v24[2].QuadPart = 0LL;
      }
      else
      {
        v24 = 0LL;
      }
      if ( v24 )
      {
        v24[3].LowPart = v20;
        ThreadFlags = CoRegisterInitializeSpy((IInitializeSpy *)v24, v24 + 2);
        if ( ThreadFlags >= 0 )
        {
          v24[5].LowPart = 1;
          if ( !CCachedSTAObject::s_hmod )
            GetModuleHandleExW(4u, (LPCWSTR)&CCachedSTAObject::s_hmod, &CCachedSTAObject::s_hmod);
        }
        if ( ThreadFlags >= 0 )
        {
          TlsSetValue(v20, v24);
          v21 = v24;
          _InterlockedIncrement((volatile signed __int32 *)&v24[1]);
          ThreadFlags = 1;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v24[1], 0xFFFFFFFF) == 1 )
          CZeroInitNew::operator delete(v24, (const struct std::nothrow_t *)0x30);
      }
      else
      {
        ThreadFlags = -2147024882;
      }
    }
    if ( ThreadFlags < 0 )
      goto LABEL_43;
    goto LABEL_42;
  }
LABEL_51:
  if ( ThreadFlags == 1 )
  {
    ThreadFlags = GetThreadFlags(1LL, &v52);
    if ( ThreadFlags >= 0 )
    {
      ppv = 0LL;
      ThreadFlags = CoCreateInstance(
                      &GUID_2155fee3_2419_4373_b102_6843707eb41f,
                      0LL,
                      1u,
                      &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                      &ppv);
      if ( ThreadFlags >= 0 )
      {
        if ( v40 && v52 != 1 )
        {
          v26 = (struct IUnknown *)ppv;
          v27 = (unsigned int *)Global_WindowsStorage_tlsIconCache();
          CachedSTAObject_SetObject(*v27, v26);
        }
        ThreadFlags = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 **))ppv)(
                        ppv,
                        &GUID_69bd8647_874f_4808_9b36_e8012d8560dd,
                        &v44);
      }
      if ( ppv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  if ( ThreadFlags >= 0 )
  {
    v28 = *v44;
    v43 = v56;
    ThreadFlags = (*(__int64 (__fastcall **)(__int64 *, WTS_THUMBNAILID *, _QWORD, HGDIOBJ *))(v28 + 32))(
                    v44,
                    &v43,
                    v41,
                    &ho);
    (*(void (__fastcall **)(__int64 *))(*v44 + 16))(v44);
  }
LABEL_63:
  v29 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v29);
  if ( ((__int64)v53[0] & 3) == 1 )
  {
    if ( *(_QWORD *)(v42 + 56) && v53[1] )
      LookupItemInHashTable(*(__int64 **)(v42 + 56), (const WCHAR *)v53[1], 2);
    v30 = (struct _ITEMIDLIST_RELATIVE *)pv[1];
    if ( pv[1] )
      goto LABEL_70;
  }
  else if ( ((__int64)v53[0] & 3) == 2 )
  {
    v30 = v53[1];
LABEL_70:
    CoTaskMemFree(v30);
  }
  v31 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v31);
  if ( ThreadFlags < 0 )
    goto LABEL_77;
  v32 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v32);
  if ( *((CIconCache **)this + 3) == g_pIconCache )
  {
    v33 = CreateIconFromBitmap(*((_DWORD *)this + 9), (HBITMAP)ho, &hIcon);
    if ( v33 >= 0 )
    {
      v33 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, unsigned int *))a2->lpVtbl->ReplaceIcon)(
              a2,
              v49,
              hIcon,
              &v49);
      DestroyIcon(hIcon);
    }
  }
  else
  {
    v33 = -2147467259;
  }
  v34 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v34);
  DeleteObject(ho);
  if ( v33 < 0 )
  {
LABEL_77:
    v35 = CIconCache::ExtractIconW(
            *((CIconCache **)this + 3),
            v48,
            *((_DWORD *)this + 9),
            *((_DWORD *)this + 8) == 4,
            &v46);
    v33 = v35;
    if ( v35 >= 0 )
    {
      if ( !v35 )
        CIconCache::SaveIcon(*((CIconCache **)this + 3), v48, *((_DWORD *)this + 9), v46);
      v36 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      EnterCriticalSection(v36);
      if ( *((CIconCache **)this + 3) == g_pIconCache )
        v33 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, int *))a2->lpVtbl->ReplaceIcon)(
                a2,
                (unsigned int)v48,
                v46,
                &v48);
      else
        v33 = -2147467259;
      v37 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      LeaveCriticalSection(v37);
      DestroyIcon(v46);
    }
  }
  return (unsigned int)v33;
}
