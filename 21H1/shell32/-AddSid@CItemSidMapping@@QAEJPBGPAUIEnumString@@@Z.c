/*
 * XREFs of ?AddSid@CItemSidMapping@@QAEJPBGPAUIEnumString@@@Z @ 0x69B892D4
 * Callers:
 *     ?_PopulateSids@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@KPAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x69B8F417 (-_PopulateSids@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@KPAV-$CSimplePointerArra.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_S@20 @ 0x69A35631 (_WPP_SF_S@20.c)
 *     _WPP_SF_Sd@24 @ 0x69A3568F (_WPP_SF_Sd@24.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QBEJABVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@ABQAGPAI@Z @ 0x69B88CC5 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?FindString@CSimpleEnumString@@QAE_NPBG@Z @ 0x69B89C0F (-FindString@CSimpleEnumString@@QAE_NPBG@Z.c)
 *     ?AddString@CSimpleEnumString@@QAEJPBG@Z @ 0x69CF55B6 (-AddString@CSimpleEnumString@@QAEJPBG@Z.c)
 *     ?GetConnectedSidFromSid@@YGJPBGPAPAG@Z @ 0x69CF58C3 (-GetConnectedSidFromSid@@YGJPBGPAPAG@Z.c)
 */

int __thiscall CItemSidMapping::AddSid(
        CSimpleEnumString **this,
        const unsigned __int16 *StringSid,
        struct IEnumString *a3)
{
  signed int v4; // eax
  signed int v5; // ebx
  bool v6; // sf
  int v7; // ecx
  const unsigned __int16 *v8; // esi
  bool v9; // al
  signed int LastError; // eax
  bool v11; // sf
  const unsigned __int16 *v13; // [esp+0h] [ebp-448h]
  unsigned __int16 **v14; // [esp+4h] [ebp-444h]
  bool v16; // [esp+13h] [ebp-435h]
  PSID Sid; // [esp+14h] [ebp-434h] BYREF
  LPCWCH lpString2; // [esp+18h] [ebp-430h] BYREF
  HLOCAL hMem; // [esp+1Ch] [ebp-42Ch]
  unsigned int v20; // [esp+20h] [ebp-428h] BYREF
  DWORD cchName; // [esp+24h] [ebp-424h] BYREF
  DWORD cchReferencedDomainName; // [esp+28h] [ebp-420h] BYREF
  _SID_NAME_USE peUse; // [esp+2Ch] [ebp-41Ch] BYREF
  WCHAR Name[260]; // [esp+30h] [ebp-418h] BYREF
  WCHAR ReferencedDomainName[262]; // [esp+238h] [ebp-210h] BYREF

  hMem = a3;
  if ( ConvertStringSidToSidW(StringSid, &Sid) )
  {
    cchName = 260;
    cchReferencedDomainName = 260;
    if ( !LookupAccountSidLocalW(Sid, Name, &cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
    {
      LastError = GetLastError();
      v5 = LastError;
      v11 = LastError < 0;
      if ( LastError > 0 )
      {
        v5 = (unsigned __int16)LastError | 0x80070000;
        v11 = 1;
      }
      if ( v11 )
      {
        if ( v5 == -2147023564 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
            WPP_SF_S(
              20,
              (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25),
              StringSid);
          v5 = 0;
          goto LABEL_56;
        }
      }
      else
      {
        v5 = -2147467259;
      }
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
        WPP_SF_Sd(
          21,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          StringSid,
          v5);
LABEL_56:
      LocalFree(Sid);
      return v5;
    }
    v5 = 0;
    if ( peUse != SidTypeUser )
    {
      if ( peUse == SidTypeAlias )
      {
        v16 = 0;
        v5 = (*(int (__thiscall **)(_DWORD, HLOCAL))(*(_DWORD *)hMem + 20))(*(_DWORD *)(*(_DWORD *)hMem + 20), hMem);
        if ( v5 < 0 )
          goto LABEL_47;
        while ( 1 )
        {
          v9 = v16;
          if ( v16 )
            break;
          v5 = (*(int (__thiscall **)(_DWORD, HLOCAL, int, LPCWCH *, unsigned int *))(*(_DWORD *)hMem + 12))(
                 *(_DWORD *)(*(_DWORD *)hMem + 12),
                 hMem,
                 1,
                 &lpString2,
                 &v20);
          if ( v5 )
          {
            v9 = 0;
            break;
          }
          v16 = CompareStringOrdinal(StringSid, -1, lpString2, -1, 1) == 2;
          CoTaskMemFree((LPVOID)lpString2);
        }
        if ( v5 < 0 || (!v9 ? (v5 = 1) : (v5 = CSimpleEnumString::AddString(this[2], StringSid), v9 = v16), v5 < 0) )
        {
LABEL_47:
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
            WPP_SF_Sd(
              18,
              (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25),
              StringSid,
              v5);
        }
        else if ( v9
               && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
               && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
        {
          WPP_SF_S(
            19,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            StringSid);
        }
      }
      goto LABEL_56;
    }
    hMem = 0;
    if ( GetConnectedSidFromSid(v13, v14) < 0 )
    {
      lpString2 = StringSid;
      if ( CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
             this + 4,
             v7,
             &lpString2,
             &v20) < 0 )
      {
LABEL_30:
        LocalFree(hMem);
        goto LABEL_56;
      }
      v8 = StringSid;
    }
    else
    {
      v8 = (const unsigned __int16 *)hMem;
    }
    if ( v8 && !CSimpleEnumString::FindString(this[3], v8) )
    {
      v5 = CSimpleEnumString::AddString(this[3], v8);
      if ( v5 < 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
          WPP_SF_Sd(
            17,
            (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
            *((_DWORD *)WPP_GLOBAL_Control + 24),
            *((_DWORD *)WPP_GLOBAL_Control + 25),
            StringSid,
            v5);
      }
      else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
      {
        WPP_SF_S(
          16,
          (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25),
          StringSid);
      }
    }
    goto LABEL_30;
  }
  v4 = GetLastError();
  v5 = v4;
  v6 = v4 < 0;
  if ( v4 > 0 )
  {
    v5 = (unsigned __int16)v4 | 0x80070000;
    v6 = 1;
  }
  if ( !v6 )
  {
    v5 = -2147467259;
    goto LABEL_8;
  }
  if ( v5 != -2147024809 && v5 != -2147023559 )
  {
LABEL_8:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
      WPP_SF_Sd(
        23,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        StringSid,
        v5);
    return v5;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    WPP_SF_S(
      22,
      (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      StringSid);
  return 0;
}
