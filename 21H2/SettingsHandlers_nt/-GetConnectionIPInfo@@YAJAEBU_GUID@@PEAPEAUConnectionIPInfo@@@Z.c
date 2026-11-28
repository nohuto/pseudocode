/*
 * XREFs of ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800A25A4
 * Callers:
 *     ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180092584 (-_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x18009D6EC (-_GetAdapterSettings@CWifiAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180013E68 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180013F40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18005BBF8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?_GetAdapterAdressList@@YAJPEAPEAU_IP_ADAPTER_ADDRESSES_LH@@@Z @ 0x1800A2148 (-_GetAdapterAdressList@@YAJPEAPEAU_IP_ADAPTER_ADDRESSES_LH@@@Z.c)
 *     ?_InsertIPAddress@@YAXPEAU_IP_ADAPTER_UNICAST_ADDRESS_LH@@PEAUConnectionIPInfo@@@Z @ 0x1800A21F8 (-_InsertIPAddress@@YAXPEAU_IP_ADAPTER_UNICAST_ADDRESS_LH@@PEAUConnectionIPInfo@@@Z.c)
 *     ?_InsertAddressToList@@YAXPEAUsockaddr@@AEAV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@1@Z @ 0x1800A241C (-_InsertAddressToList@@YAXPEAUsockaddr@@AEAV-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@1@Z.c)
 *     ??0ConnectionIPInfo@@QEAA@XZ @ 0x1800A291C (--0ConnectionIPInfo@@QEAA@XZ.c)
 *     ?AddTail@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z @ 0x1800A3B30 (-AddTail@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GetConnectionIPInfo(const struct _GUID *a1, struct ConnectionIPInfo **a2)
{
  signed int LastError; // eax
  signed int AdapterAdressList; // edi
  void *v4; // r12
  unsigned __int8 *v5; // rsi
  ConnectionIPInfo *v6; // rax
  ConnectionIPInfo *v7; // r14
  unsigned __int16 **v8; // r13
  struct _IP_ADAPTER_UNICAST_ADDRESS_LH *i; // r15
  __int64 j; // r15
  __int64 v11; // rcx
  __int64 k; // r15
  __int64 v13; // rcx
  IMalloc *m; // r15
  __int64 n; // r15
  LPVOID pv; // [rsp+30h] [rbp-148h] BYREF
  IMalloc *v18; // [rsp+38h] [rbp-140h] BYREF
  signed int v19; // [rsp+40h] [rbp-138h]
  unsigned __int16 *v20; // [rsp+48h] [rbp-130h] BYREF
  unsigned __int8 *v21; // [rsp+50h] [rbp-128h]
  ConnectionIPInfo *v22; // [rsp+58h] [rbp-120h]
  struct ConnectionIPInfo **v23; // [rsp+60h] [rbp-118h]
  struct ConnectionIPInfo **v24; // [rsp+68h] [rbp-110h]
  unsigned __int16 **v25; // [rsp+70h] [rbp-108h]
  unsigned __int16 **v26; // [rsp+78h] [rbp-100h]
  wchar_t Buffer; // [rsp+80h] [rbp-F8h] BYREF
  unsigned __int16 v28[8]; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v29; // [rsp+98h] [rbp-E0h]
  char v30; // [rsp+A0h] [rbp-D8h]
  char Str1[48]; // [rsp+C0h] [rbp-B8h] BYREF
  OLECHAR sz[40]; // [rsp+F0h] [rbp-88h] BYREF
  __int64 v33; // [rsp+140h] [rbp-38h] BYREF

  v23 = a2;
  v24 = a2;
  *a2 = 0LL;
  if ( StringFromGUID2(a1, sz, 39) )
  {
    v18 = 0LL;
    if ( !(unsigned int)_o_wcstombs_s(&v18, Str1, 39LL, sz, 38LL) )
      goto LABEL_6;
  }
  LastError = GetLastError();
  AdapterAdressList = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    AdapterAdressList = LastError;
  if ( AdapterAdressList >= 0 )
  {
LABEL_6:
    pv = 0LL;
    AdapterAdressList = _GetAdapterAdressList((struct _IP_ADAPTER_ADDRESSES_LH **)&pv);
    v19 = AdapterAdressList;
    v4 = pv;
    if ( AdapterAdressList < 0 || !pv )
      goto LABEL_41;
    v5 = (unsigned __int8 *)pv;
    do
    {
      if ( !strncmp(Str1, *((const char **)v5 + 2), 0x27uLL) )
        break;
      v5 = (unsigned __int8 *)*((_QWORD *)v5 + 1);
    }
    while ( v5 );
    v21 = v5;
    if ( v5 )
    {
      v6 = (ConnectionIPInfo *)operator new(0x1A8uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v6 )
        v7 = ConnectionIPInfo::ConnectionIPInfo(v6);
      else
        v7 = 0LL;
      v22 = v7;
      if ( v7 )
      {
        v8 = (unsigned __int16 **)((char *)v7 + 416);
        v25 = (unsigned __int16 **)((char *)v7 + 416);
        *((_QWORD *)v7 + 52) = 0LL;
        v26 = (unsigned __int16 **)((char *)v7 + 408);
        *((_QWORD *)v7 + 51) = 0LL;
        *((_QWORD *)v7 + 50) = 0LL;
        *((_QWORD *)v7 + 48) = 0LL;
        *((_QWORD *)v7 + 49) = 0LL;
        for ( i = (struct _IP_ADAPTER_UNICAST_ADDRESS_LH *)*((_QWORD *)v5 + 3); i; i = i->Next )
          _InsertIPAddress(i, v7);
        for ( j = *((_QWORD *)v5 + 6); j; j = *(_QWORD *)(j + 8) )
        {
          v11 = *(_QWORD *)(j + 16);
          if ( v11 )
            _InsertAddressToList(v11, (__int64)v7 + 240, (__int64)v7 + 288);
        }
        for ( k = *((_QWORD *)v5 + 26); k; k = *(_QWORD *)(k + 8) )
        {
          v13 = *(_QWORD *)(k + 16);
          if ( v13 )
            _InsertAddressToList(v13, (__int64)v7 + 144, (__int64)v7 + 192);
        }
        CoAllocString(*((IMalloc **)v5 + 7), (unsigned __int16 **)v7 + 50);
        for ( m = (IMalloc *)*((_QWORD *)v5 + 55); ; m = (IMalloc *)m->__vftable )
        {
          v18 = m;
          if ( !m )
            break;
          v20 = 0LL;
          CoAllocString(m + 1, &v20);
          try
          {
            ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail((char *)v7 + 336, &v20);
          }
          catch ( ATL::CAtlException v33 )
          {
            CoTaskMemFree(v20);
            AdapterAdressList = v19;
            v4 = pv;
            v5 = v21;
            v7 = v22;
            m = v18;
            v23 = v24;
            v8 = v25;
            continue;
          }
        }
        CoAllocString(*((IMalloc **)v5 + 8), v8);
        *(_OWORD *)v28 = 0LL;
        v29 = 0LL;
        v30 = 0;
        v28[0] = 8206;
        for ( n = 0LL; (unsigned int)n < *((_DWORD *)v5 + 22); n = (unsigned int)(n + 1) )
        {
          if ( (_DWORD)n )
            StringCchCatW(v28, 25LL, (char *)L"-");
          if ( (int)StringCchPrintfW(&Buffer, 4LL, L"%02X", v5[n + 80]) >= 0 )
            StringCchCatW(v28, 25LL, (char *)&Buffer);
        }
        CoAllocString((IMalloc *)v28, v26);
        *v23 = v7;
      }
      else
      {
        AdapterAdressList = -2147024882;
      }
    }
    else
    {
LABEL_41:
      AdapterAdressList = -2147024894;
    }
    CoTaskMemFree(v4);
  }
  return (unsigned int)AdapterAdressList;
}
