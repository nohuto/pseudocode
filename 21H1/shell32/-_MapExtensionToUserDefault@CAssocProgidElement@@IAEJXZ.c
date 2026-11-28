/*
 * XREFs of ?_MapExtensionToUserDefault@CAssocProgidElement@@IAEJXZ @ 0x699266C4
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MAEJXZ @ 0x69927CC0 (-_InitSource@CAssocProgidElement@@MAEJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z @ 0x698E3E8D (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YGJPBGAAVCProgidArray@@@Z.c)
 *     _PathIsLnk@4 @ 0x698FAF25 (_PathIsLnk@4.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x698FE660 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?OnExtList@@YGHPBG0@Z @ 0x699044F5 (-OnExtList@@YGHPBG0@Z.c)
 *     ?_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z @ 0x6992360B (-_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z.c)
 *     ?InitFileAssoc@CProgidArray@@QAEJPBGPAUIQuerySource@@_N@Z @ 0x69925E91 (-InitFileAssoc@CProgidArray@@QAEJPBGPAUIQuerySource@@_N@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z @ 0x69925F27 (-_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QAEXXZ @ 0x69926960 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?IsFileExtension@@YGHPBG@Z @ 0x69926999 (-IsFileExtension@@YGHPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?MergeProgIdArrays@@YG_NABVCProgidArray@@AAV1@@Z @ 0x69A6EDEB (-MergeProgIdArrays@@YG_NABVCProgidArray@@AAV1@@Z.c)
 */

int __thiscall CAssocProgidElement::_MapExtensionToUserDefault(CAssocProgidElement *this)
{
  char v2; // bl
  signed int v3; // esi
  signed int LastError; // eax
  bool v5; // sf
  int inited; // eax
  const WCHAR *UserChoice; // esi
  const WCHAR *v8; // ecx
  const WCHAR *ExtensionW; // eax
  void *v10; // eax
  void *v11; // eax
  char v12; // al
  const WCHAR *v13; // eax
  void *v15; // [esp-4h] [ebp-70h]
  void *v16; // [esp-4h] [ebp-70h]
  const unsigned __int16 *v17; // [esp+0h] [ebp-6Ch]
  struct CProgidArray *v18; // [esp+4h] [ebp-68h]
  HKEY phkResult; // [esp+10h] [ebp-5Ch] BYREF
  _DWORD v20[4]; // [esp+14h] [ebp-58h] BYREF
  char v21; // [esp+24h] [ebp-48h]
  _DWORD v22[4]; // [esp+28h] [ebp-44h] BYREF
  char v23; // [esp+38h] [ebp-34h]
  void **v24; // [esp+3Ch] [ebp-30h] BYREF
  LPVOID v25; // [esp+40h] [ebp-2Ch]
  int v26; // [esp+44h] [ebp-28h] BYREF
  LPVOID v27; // [esp+48h] [ebp-24h]
  void **v28; // [esp+4Ch] [ebp-20h] BYREF
  LPVOID v29; // [esp+50h] [ebp-1Ch]
  int v30; // [esp+54h] [ebp-18h] BYREF
  LPVOID pv; // [esp+58h] [ebp-14h]
  int v32; // [esp+68h] [ebp-4h]

  v2 = 0;
  v3 = 0;
  if ( (*((_DWORD *)this + 40) & 0x8000) == 0 )
  {
LABEL_8:
    if ( v3 < 0 )
      return v3;
    goto LABEL_9;
  }
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes", 0, 0x20019u, &phkResult) )
  {
    LastError = GetLastError();
    v3 = LastError;
    v5 = LastError < 0;
    if ( LastError > 0 )
    {
      v3 = (unsigned __int16)LastError | 0x80070000;
      v5 = 1;
    }
    if ( !v5 )
      return -2147467259;
    goto LABEL_8;
  }
  *((_DWORD *)this + 7) = phkResult;
LABEL_9:
  QuerySourceCreateFromKey(
    *((_DWORD *)this + 7),
    *((_DWORD *)this + 6),
    0,
    &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
    (char *)this + 168);
  memset(v22, 0, sizeof(v22));
  v23 = 0;
  v32 = 0;
  inited = CProgidArray::InitFileAssoc(
             (CProgidArray *)v22,
             *((unsigned __int16 **)this + 6),
             *((struct IQuerySource **)this + 42),
             (*((_DWORD *)this + 40) & 0x8000) != 0);
  UserChoice = 0;
  if ( inited < 0 && inited != -2147024894 )
    goto LABEL_23;
  v28 = &CUserChoiceForFileAssociation::`vftable';
  v29 = 0;
  v30 = 0;
  pv = 0;
  LOBYTE(v32) = 1;
  if ( IsFileExtension(v17)
    && ((*((_DWORD *)this + 40) & 0x8000) != 0
     || PathIsLnk(v8)
     || (ExtensionW = PathFindExtensionW(*((LPCWSTR *)this + 6)), OnExtList(L".exe", ExtensionW))) )
  {
    v2 = 1;
    UserChoice = *(const WCHAR **)v22[0];
    if ( !*(_DWORD *)v22[0] && (*((_BYTE *)this + 176) & 1) == 0 )
      UserChoice = L"Unknown";
    *((_BYTE *)this + 172) = 1;
  }
  else
  {
    UserChoice = CAssocProgidElement::_GetUserChoice(this, (struct CUserChoice *)&v28, (struct CProgidArray *)v22, 1);
  }
  LOBYTE(v32) = 2;
  v10 = pv;
  pv = 0;
  CoTaskMemFree(v10);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v30);
  LOBYTE(v32) = 3;
  v11 = v29;
  v29 = 0;
  CoTaskMemFree(v11);
  if ( !UserChoice )
    goto LABEL_23;
  if ( CompareStringOrdinal(UserChoice, -1, L"Unknown", -1, 1) != 2 )
    v12 = 1;
  else
LABEL_23:
    v12 = 0;
  memset(v20, 0, sizeof(v20));
  v21 = 0;
  LOBYTE(v32) = 4;
  if ( !v12
    && !v2
    && StateRepoHelpers::EnumerateProgIdsForFileAssociations(*((const WCHAR **)this + 6), (StateRepoHelpers *)v20) >= 0
    && MergeProgIdArrays((const struct CProgidArray *)v17, v18) )
  {
    v24 = &CUserChoiceForFileAssociation::`vftable';
    v25 = 0;
    v26 = 0;
    v27 = 0;
    LOBYTE(v32) = 5;
    v13 = CAssocProgidElement::_GetUserChoice(this, (struct CUserChoice *)&v24, (struct CProgidArray *)v22, 1);
    UserChoice = v13;
    if ( v13 )
      CompareStringOrdinal(v13, -1, L"Unknown", -1, 1);
    LOBYTE(v32) = 6;
    v15 = v27;
    v27 = 0;
    CoTaskMemFree(v15);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v26);
    LOBYTE(v32) = 7;
    v16 = v25;
    v25 = 0;
    CoTaskMemFree(v16);
    LOBYTE(v32) = 4;
  }
  if ( UserChoice )
    v3 = CAssocProgidElement::_InitProgid(this, UserChoice, 0);
  else
    v3 = -2147023741;
  LOBYTE(v32) = 8;
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v20);
  LOBYTE(v32) = 9;
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)v20);
  v32 = 10;
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(v22);
  LOBYTE(v32) = 11;
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)v22);
  return v3;
}
