/*
 * XREFs of ?AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z @ 0x1803B0CE0
 * Callers:
 *     ?_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x1803B8318 (-_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV-$CSimplePointer.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x1801FAF28 (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x1801FAF90 (WPP_SF_Sd.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x1803B0680 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?FindString@CSimpleEnumString@@QEAA_NPEBG@Z @ 0x1803B17FC (-FindString@CSimpleEnumString@@QEAA_NPEBG@Z.c)
 *     ?AddString@CSimpleEnumString@@QEAAJPEBG@Z @ 0x180585764 (-AddString@CSimpleEnumString@@QEAAJPEBG@Z.c)
 *     ?GetConnectedSidFromSid@@YAJPEBGPEAPEAG@Z @ 0x180585B14 (-GetConnectedSidFromSid@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CItemSidMapping::AddSid(CItemSidMapping *this, const unsigned __int16 *a2, struct IEnumString *a3)
{
  signed int v6; // eax
  signed int Error; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v9; // rsi
  bool v10; // si
  CPublishedItemsService *v11; // rcx
  unsigned __int16 v12; // dx
  unsigned __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  LPCWCH lpString2; // [rsp+40h] [rbp-C0h] BYREF
  PSID Sid; // [rsp+48h] [rbp-B8h] BYREF
  _SID_NAME_USE peUse; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchReferencedDomainName; // [rsp+54h] [rbp-ACh] BYREF
  DWORD cchName; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR ReferencedDomainName[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Name[264]; // [rsp+270h] [rbp+170h] BYREF

  if ( ConvertStringSidToSidW(a2, &Sid) || (v6 = ResultFromKnownLastError(), Error = v6, v6 >= 0) )
  {
    cchName = 260;
    cchReferencedDomainName = 260;
    if ( LookupAccountSidLocalW(Sid, Name, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        if ( Error == -2147023564 )
        {
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x14u,
              (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              a2);
          }
          Error = 0;
          goto LABEL_56;
        }
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
        {
          v12 = 21;
          goto LABEL_55;
        }
LABEL_56:
        LocalFree(Sid);
        return (unsigned int)Error;
      }
    }
    if ( peUse == SidTypeUser )
    {
      hMem = 0LL;
      if ( (int)GetConnectedSidFromSid(a2, (unsigned __int16 **)&hMem) < 0 )
      {
        lpString2 = a2;
        if ( (int)CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
                    (_QWORD *)this + 4,
                    v8,
                    &lpString2,
                    &v14) < 0 )
        {
LABEL_29:
          LocalFree(hMem);
          goto LABEL_56;
        }
        v9 = a2;
      }
      else
      {
        v9 = (const unsigned __int16 *)hMem;
      }
      if ( v9 && !CSimpleEnumString::FindString(*((CSimpleEnumString **)this + 3), v9) )
      {
        Error = CSimpleEnumString::AddString(*((CSimpleEnumString **)this + 3), v9);
        if ( Error < 0 )
        {
          if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
          {
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x11u,
              (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              a2);
          }
        }
        else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x10u,
            (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            a2);
        }
      }
      goto LABEL_29;
    }
    if ( peUse == SidTypeAlias )
    {
      v10 = 0;
      Error = ((__int64 (__fastcall *)(struct IEnumString *))a3->lpVtbl->Reset)(a3);
      if ( Error >= 0 )
      {
        while ( !v10 )
        {
          Error = ((__int64 (__fastcall *)(struct IEnumString *, __int64, LPCWCH *, HLOCAL *))a3->lpVtbl->Next)(
                    a3,
                    1LL,
                    &lpString2,
                    &hMem);
          if ( Error )
            break;
          v10 = CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2;
          CoTaskMemFree((LPVOID)lpString2);
        }
        if ( Error >= 0 )
        {
          Error = v10 ? CSimpleEnumString::AddString(*((CSimpleEnumString **)this + 2), a2) : 1;
          if ( Error >= 0 )
          {
            if ( v10
              && WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
            {
              WPP_SF_S(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0x13u,
                (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
                a2);
            }
            goto LABEL_56;
          }
        }
      }
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
      {
        v12 = 18;
LABEL_55:
        WPP_SF_Sd(*((_QWORD *)v11 + 12), v12, (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, a2);
        goto LABEL_56;
      }
    }
    goto LABEL_56;
  }
  if ( v6 == -2147024809 || v6 == -2147023559 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x16u,
        (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        a2);
    }
    return 0;
  }
  else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x17u,
      (__int64)&WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
      a2);
  }
  return (unsigned int)Error;
}
