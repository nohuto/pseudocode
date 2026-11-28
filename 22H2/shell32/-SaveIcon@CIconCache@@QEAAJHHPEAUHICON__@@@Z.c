/*
 * XREFs of ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180066F20
 * Callers:
 *     ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800645C0 (-ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     CreateBitmapFromIcon @ 0x18001EA68 (CreateBitmapFromIcon.c)
 *     AddHashItem @ 0x1800453F0 (AddHashItem.c)
 *     LookupItemInHashTable @ 0x180045410 (LookupItemInHashTable.c)
 *     ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z @ 0x180062090 (-InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x180062314 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?CalculateHashKey@@YA_K_KPEBEI@Z @ 0x180062998 (-CalculateHashKey@@YA_K_KPEBEI@Z.c)
 *     ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z @ 0x180067790 (-_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z.c)
 *     GetGlobalAssocCounter @ 0x180067FC0 (GetGlobalAssocCounter.c)
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18009BCB0 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x1800B2AD0 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x1801EA8A8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x18028EF50 (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 */

__int64 __fastcall CIconCache::SaveIcon(CIconCache *this, int a2, unsigned int a3, HICON a4)
{
  CIconCache *v6; // r14
  _RTL_CRITICAL_SECTION *v7; // rax
  struct _DSA *v8; // rcx
  int ThreadFlags; // ebx
  PVOID ItemPtr; // rdi
  struct _HashTable **v11; // rsi
  __int128 v12; // xmm0
  int v13; // ecx
  int v14; // ecx
  struct _ITEMIDLIST_RELATIVE *v15; // rdi
  _RTL_CRITICAL_SECTION *v16; // rax
  int v17; // ecx
  int v18; // ecx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rbx
  __int64 v22; // r10
  const unsigned __int16 *v23; // rcx
  int v24; // eax
  const WCHAR *v25; // rbx
  const WCHAR *FileNameW; // rax
  __int64 v27; // rax
  __int64 v29; // rax
  unsigned __int64 v30; // r9
  unsigned int v31; // eax
  struct _ITEMIDLIST_RELATIVE *v32; // rdx
  __int64 v33; // r8
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // rbx
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // rdx
  DWORD v43; // r12d
  volatile signed __int32 *v44; // r14
  LPVOID Value; // rax
  ULARGE_INTEGER *v46; // rax
  volatile signed __int32 *v47; // rsi
  struct IUnknown *v48; // rbx
  unsigned int *v49; // rax
  __int64 (__fastcall ***v50)(_QWORD, GUID *, __int64 *); // rcx
  HICON v51; // r15
  HBITMAP hbmColor; // rsi
  __int64 v53; // r8
  int v54; // eax
  int v55; // ecx
  int v56; // eax
  _RTL_CRITICAL_SECTION *v57; // rax
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 *v60; // r9
  struct _ITEMIDLIST_RELATIVE *v61; // rcx
  _RTL_CRITICAL_SECTION *v62; // rax
  int lpDestStr; // [rsp+28h] [rbp-E0h]
  bool v65[8]; // [rsp+38h] [rbp-D0h] BYREF
  HBITMAP v66; // [rsp+40h] [rbp-C8h] BYREF
  CIconCache *v67; // [rsp+48h] [rbp-C0h]
  struct tagSIZE v68; // [rsp+50h] [rbp-B8h] BYREF
  HICON v69; // [rsp+58h] [rbp-B0h]
  __int128 v70; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v71; // [rsp+78h] [rbp-90h] BYREF
  ICONINFO piconinfo; // [rsp+80h] [rbp-88h] BYREF
  int GlobalAssocCounter; // [rsp+A0h] [rbp-68h]
  struct _ITEMIDLIST_RELATIVE *v74[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int16 *v75[2]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int8 v76[8]; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID ppv; // [rsp+D0h] [rbp-38h] BYREF
  APTTYPE pAptType; // [rsp+D8h] [rbp-30h] BYREF
  int v79; // [rsp+DCh] [rbp-2Ch] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v81; // [rsp+E8h] [rbp-20h]
  _BYTE pv[4]; // [rsp+F8h] [rbp-10h] BYREF
  int v83; // [rsp+FCh] [rbp-Ch]
  int v84; // [rsp+100h] [rbp-8h]
  WCHAR DestStr[264]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+380h] [rbp+278h]

  v6 = this;
  v69 = a4;
  v67 = this;
  v7 = (_RTL_CRITICAL_SECTION *)((__int64 (*)(void))Global_WindowsStorage_csIconCache)();
  EnterCriticalSection(v7);
  v8 = (struct _DSA *)*((_QWORD *)v6 + 5);
  ThreadFlags = -2147467259;
  *(_OWORD *)v74 = 0LL;
  *(_OWORD *)v75 = 0LL;
  ItemPtr = g_pfn_DSA_GetItemPtr(v8, a2);
  if ( !ItemPtr )
  {
LABEL_5:
    v15 = v74[1];
    goto LABEL_6;
  }
  v11 = (struct _HashTable **)*((_QWORD *)v6 + 7);
  v12 = *((_OWORD *)ItemPtr + 1);
  ThreadFlags = 0;
  v13 = _mm_cvtsi128_si32(*(__m128i *)ItemPtr);
  *(_OWORD *)v74 = *(_OWORD *)ItemPtr;
  LODWORD(v74[0]) = v13;
  *(_OWORD *)v75 = v12;
  v14 = (v13 & 3) - 1;
  if ( v14 )
  {
    if ( v14 == 1 )
      ThreadFlags = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)ItemPtr + 1), &v74[1]);
    goto LABEL_5;
  }
  v23 = (const unsigned __int16 *)*((_QWORD *)ItemPtr + 3);
  if ( v23 )
  {
    v24 = CoAllocString(v23, &v75[1]);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2BB,
        (unsigned int)"shell\\shell32\\iconcache.cpp",
        (const char *)(unsigned int)v24,
        lpDestStr);
  }
  v25 = (const WCHAR *)*((_QWORD *)ItemPtr + 1);
  FileNameW = PathFindFileNameW(v25);
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v27 = -1LL;
    while ( v25[++v27] != 0 )
      ;
    if ( LCMapStringW(0x400u, 0x100u, v25, v27 + 1, DestStr, 260) )
      v15 = (struct _ITEMIDLIST_RELATIVE *)AddHashItem(v11, DestStr);
    else
      v15 = 0LL;
  }
  else
  {
    v15 = (struct _ITEMIDLIST_RELATIVE *)AddHashItem(v11, L"shell32.dll");
  }
  v74[1] = v15;
  ThreadFlags = -2147024882;
  if ( v15 )
    ThreadFlags = 0;
LABEL_6:
  v16 = (_RTL_CRITICAL_SECTION *)((__int64 (*)(void))Global_WindowsStorage_csIconCache)();
  LeaveCriticalSection(v16);
  if ( ThreadFlags < 0 )
    goto LABEL_91;
  v17 = (__int64)v74[0] & 3;
  v81 = 0LL;
  if ( (unsigned int)(v17 - 1) > 1 )
  {
    ThreadFlags = -2147467259;
    goto LABEL_91;
  }
  ThreadFlags = -2147024809;
  v18 = v17 - 1;
  if ( !v18 )
  {
    if ( !v15 )
      goto LABEL_33;
    v29 = -1LL;
    do
      ++v29;
    while ( *((_WORD *)v15 + v29) );
    v30 = 0x95E729BA2C37FD21uLL;
    v31 = 2 * v29;
    if ( v31 )
    {
      v32 = v15;
      v33 = v31;
      do
      {
        v32 = (struct _ITEMIDLIST_RELATIVE *)((char *)v32 + 1);
        v30 ^= *((unsigned __int8 *)v32 - 1) + (v30 >> 2) + 2080 * v30;
        --v33;
      }
      while ( v33 );
    }
    v34 = v30 ^ (LOBYTE(v75[0]) + (v30 >> 2) + 2080 * v30);
    v35 = (BYTE1(v75[0]) + (v34 >> 2) + 2080 * v34) ^ v34;
    v36 = (BYTE2(v75[0]) + (v35 >> 2) + 2080 * v35) ^ v35;
    v37 = (BYTE3(v75[0]) + (v36 >> 2) + 2080 * v36) ^ v36;
    v38 = v37 ^ (LOBYTE(v74[0]) + (v37 >> 2) + 2080 * v37);
    v39 = (BYTE1(v74[0]) + (v38 >> 2) + 2080 * v38) ^ v38;
    GlobalAssocCounter = GetGlobalAssocCounter();
    v40 = v39 ^ ((unsigned __int8)GlobalAssocCounter + (v39 >> 2) + 2080 * v39);
    v41 = (BYTE1(GlobalAssocCounter) + (v40 >> 2) + 2080 * v40) ^ v40;
    v42 = (BYTE2(GlobalAssocCounter) + (v41 >> 2) + 2080 * v41) ^ v41;
    v22 = v42 ^ (HIBYTE(GlobalAssocCounter) + (v42 >> 2) + 2080 * v42);
    goto LABEL_32;
  }
  if ( v18 == 1 && v15 )
  {
    v19 = CalculateHashKey(0x95E729BA2C37FD21uLL, (const unsigned __int8 *)v15, LOWORD(v75[0]));
    v20 = CalculateHashKey(v19, (const unsigned __int8 *)v75, 2u);
    v21 = CalculateHashKey(v20, (const unsigned __int8 *)v75 + 2, 2u);
    *(_DWORD *)v76 = GetGlobalAssocCounter();
    v22 = CalculateHashKey(v21, v76, 4u);
LABEL_32:
    v81 = (unsigned __int64)v22;
    ThreadFlags = 0;
  }
LABEL_33:
  if ( ThreadFlags < 0 )
    goto LABEL_91;
  *(_DWORD *)&v65[4] = 0;
  ThreadFlags = 1;
  v43 = *(_DWORD *)Global_WindowsStorage_tlsIconCache();
  v71 = 0LL;
  if ( v43 != -1 )
  {
    v44 = 0LL;
    if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType != APTTYPE_MAINSTA && pAptType )
      goto LABEL_43;
    Value = TlsGetValue(v43);
    if ( Value )
    {
      if ( !*((_DWORD *)Value + 10) )
      {
        ThreadFlags = -2147467259;
LABEL_58:
        if ( ThreadFlags >= 0 )
        {
          if ( !ThreadFlags )
          {
            v50 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)v44 + 4);
            if ( v50 )
              ThreadFlags = (**v50)(v50, &GUID_69bd8647_874f_4808_9b36_e8012d8560dd, &v71);
            else
              ThreadFlags = 1;
          }
          if ( _InterlockedExchangeAdd(v44 + 2, 0xFFFFFFFF) == 1 )
            CZeroInitNew::operator delete((void *)v44, (const struct std::nothrow_t *)0x30);
          v15 = v74[1];
          goto LABEL_44;
        }
LABEL_43:
        ThreadFlags = 1;
LABEL_44:
        v6 = v67;
        goto LABEL_45;
      }
      ThreadFlags = 0;
      v44 = (volatile signed __int32 *)Value;
      _InterlockedIncrement((volatile signed __int32 *)Value + 2);
      v15 = v74[1];
    }
    else
    {
      v46 = (ULARGE_INTEGER *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      v47 = (volatile signed __int32 *)v46;
      if ( !v46 )
      {
        ThreadFlags = -2147024882;
        goto LABEL_58;
      }
      v46[1].LowPart = 1;
      v46->QuadPart = (ULONGLONG)&CCachedSTAObject::`vftable';
      v46[3].LowPart = 0;
      v46[4].QuadPart = 0LL;
      v46[5].LowPart = 0;
      v46[2].QuadPart = 0LL;
      ThreadFlags = CCachedSTAObject::InitializeCachedObject(v46, v43);
      if ( ThreadFlags >= 0 )
      {
        TlsSetValue(v43, (LPVOID)v47);
        v44 = v47;
        _InterlockedIncrement(v47 + 2);
        v15 = v74[1];
        ThreadFlags = 1;
      }
      CCachedSTAObject::Release((CCachedSTAObject *)v47);
      if ( ThreadFlags < 0 )
        goto LABEL_43;
    }
    *(_DWORD *)&v65[4] = 1;
    goto LABEL_58;
  }
LABEL_45:
  if ( ThreadFlags == 1 )
  {
    ThreadFlags = GetThreadFlags(1LL, &v79);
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
        if ( *(_DWORD *)&v65[4] && v79 != 1 )
        {
          v48 = (struct IUnknown *)ppv;
          v49 = (unsigned int *)Global_WindowsStorage_tlsIconCache();
          CachedSTAObject_SetObject(*v49, v48);
        }
        ThreadFlags = (**(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv)(
                        ppv,
                        &GUID_69bd8647_874f_4808_9b36_e8012d8560dd,
                        &v71);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
    }
  }
  if ( ThreadFlags >= 0 )
  {
    v51 = v69;
    v66 = 0LL;
    hbmColor = 0LL;
    if ( !GetIconInfo(v69, &piconinfo) )
    {
      ThreadFlags = ResultFromKnownLastError();
      if ( ThreadFlags < 0 )
        goto LABEL_87;
    }
    v65[0] = 0;
    if ( !piconinfo.hbmColor )
      goto LABEL_82;
    ThreadFlags = _DoesBitmapHaveAlpha(piconinfo.hbmColor, v65);
    if ( ThreadFlags < 0 )
      goto LABEL_84;
    if ( v65[0] )
    {
      if ( GetObjectW(piconinfo.hbmColor, 32, pv) )
      {
        v54 = v83;
        ThreadFlags = 0;
        v55 = v84;
      }
      else
      {
        ThreadFlags = ResultFromKnownLastError();
        if ( ThreadFlags < 0 )
        {
          v54 = 0;
          v55 = 0;
        }
        else
        {
          v54 = v83;
          v55 = v84;
        }
      }
      if ( ThreadFlags < 0 )
      {
LABEL_84:
        if ( piconinfo.hbmColor )
          DeleteObject(piconinfo.hbmColor);
        goto LABEL_86;
      }
      if ( v54 == v55 && a3 == v54 )
      {
        hbmColor = piconinfo.hbmColor;
        piconinfo.hbmColor = 0LL;
LABEL_86:
        DeleteObject(piconinfo.hbmMask);
LABEL_87:
        if ( ThreadFlags >= 0 )
        {
          v70 = v81;
          ThreadFlags = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, HBITMAP))(*(_QWORD *)v71 + 24LL))(
                          v71,
                          &v70,
                          a3,
                          hbmColor);
          DeleteObject(hbmColor);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
        goto LABEL_91;
      }
      v56 = _ScaleBitmap(piconinfo.hbmColor, a3, &v66);
    }
    else
    {
LABEL_82:
      v68.cx = a3;
      v68.cy = a3;
      v56 = CreateBitmapFromIcon(v51, 0, v53, &v68, &v66);
    }
    hbmColor = v66;
    ThreadFlags = v56;
    goto LABEL_84;
  }
LABEL_91:
  v57 = (_RTL_CRITICAL_SECTION *)((__int64 (*)(void))Global_WindowsStorage_csIconCache)();
  EnterCriticalSection(v57);
  v60 = (__int64 *)*((_QWORD *)v6 + 7);
  v61 = (struct _ITEMIDLIST_RELATIVE *)(((__int64)v74[0] & 3) - 1);
  if ( ((__int64)v74[0] & 3) == 1 )
  {
    if ( v60 && v15 )
      LookupItemInHashTable(v60, (const WCHAR *)v15, 2);
    v61 = (struct _ITEMIDLIST_RELATIVE *)v75[1];
    if ( v75[1] )
      goto LABEL_98;
  }
  else if ( ((__int64)v74[0] & 3) == 2 )
  {
    v61 = v15;
LABEL_98:
    CoTaskMemFree(v61);
  }
  v62 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v61, v58, v59, v60);
  LeaveCriticalSection(v62);
  return (unsigned int)ThreadFlags;
}
