/*
 * XREFs of _PropVariantToIDList@8 @ 0x1020EB84
 * Callers:
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z @ 0x1020E4CF (-GetTypeFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAW4SuggestionType@1@@Z.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z @ 0x10305817 (-_GetDelegateItem@CAppInstanceFolder@@AAEJPBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@PAPAX@Z.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x103DE815 (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropert.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100B4D78 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x1020E9D8 (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?_GetIDListFromObject@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST@@@Z @ 0x1020EA92 (-_GetIDListFromObject@@YGJPAUIUnknown@@PAPAU_ITEMIDLIST@@@Z.c)
 *     _IDListContainerIsConsistent@8 @ 0x1020EB48 (_IDListContainerIsConsistent@8.c)
 */

int __fastcall PropVariantToIDList(unsigned __int16 *a1, LPITEMIDLIST *a2)
{
  HRESULT v4; // edi
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  int v11; // eax
  _DWORD **v13; // ecx
  _DWORD ***v14; // ecx
  const ITEMIDLIST *v15; // esi
  const ITEMIDLIST *v16; // ecx
  ITEMIDLIST *v17; // esi
  const ITEMIDLIST *v19; // [esp+0h] [ebp-1Ch]
  const ITEMIDLIST *v20; // [esp+0h] [ebp-1Ch]
  void **v21; // [esp+4h] [ebp-18h]
  UINT v22; // [esp+4h] [ebp-18h]
  ULARGE_INTEGER pui; // [esp+Ch] [ebp-10h] BYREF
  void *pv; // [esp+14h] [ebp-8h] BYREF
  IStream *pstm; // [esp+18h] [ebp-4h] BYREF

  v4 = -2147024809;
  *a2 = 0;
  v5 = *a1;
  if ( v5 > 0x15 )
  {
    if ( v5 != 31 )
    {
      switch ( v5 )
      {
        case 0x42u:
          if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, IStream **))a1 + 2))(
                 ***((_DWORD ***)a1 + 2),
                 *((_DWORD *)a1 + 2),
                 &_GUID_0000000c_0000_0000_c000_000000000046,
                 &pstm) >= 0 )
          {
            pui.QuadPart = 0LL;
            v4 = IStream_Size(pstm, &pui);
            if ( v4 >= 0 )
            {
              v4 = -2147024809;
              if ( !pui.HighPart )
              {
                v4 = CTCoAllocPolicy::Alloc(1, (void *)pui.LowPart, &pv, (unsigned int)v19, v21);
                if ( v4 >= 0 )
                {
                  v17 = (ITEMIDLIST *)pv;
                  v4 = IStream_Read(pstm, pv, pui.LowPart);
                  if ( v4 >= 0 )
                  {
                    v4 = -2147024809;
                    if ( IDListContainerIsConsistent(v20, v22) )
                    {
                      *a2 = v17;
                      v17 = 0;
                      v4 = 0;
                    }
                  }
                  CoTaskMemFree(v17);
                }
              }
            }
            ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IStream *))pstm->Release)(pstm->Release, pstm);
          }
          return v4;
        case 0x1011u:
          if ( !IDListContainerIsConsistent(v19, (UINT)v21) )
            return v4;
          v16 = (const ITEMIDLIST *)*((_DWORD *)a1 + 3);
          break;
        case 0x2011u:
          if ( SafeArrayGetDim(*((SAFEARRAY **)a1 + 2)) != 1 )
            return v4;
          v15 = *(const ITEMIDLIST **)(*((_DWORD *)a1 + 2) + 12);
          if ( !IDListContainerIsConsistent(v19, (UINT)v21) )
            return v4;
          v16 = v15;
          break;
        case 0x4009u:
          v14 = (_DWORD ***)*((_DWORD *)a1 + 2);
          if ( !v14 )
            return v4;
          v13 = *v14;
          return _GetIDListFromObject(a2, v13, (int)a1);
        default:
          return v4;
      }
      return SHILClone(v16, a2);
    }
    return SHParseDisplayName(*((PCWSTR *)a1 + 2), 0, a2, 0, 0);
  }
  if ( v5 >= 0x14 )
  {
    if ( *((_QWORD *)a1 + 1) < 0xFFFFuLL )
    {
      v11 = *((_DWORD *)a1 + 2);
      return SHGetSpecialFolderLocation(0, v11 | 0x8000, a2);
    }
    return v4;
  }
  v6 = v5 - 2;
  if ( !v6 )
  {
    v11 = (__int16)a1[4];
    return SHGetSpecialFolderLocation(0, v11 | 0x8000, a2);
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 5;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 4;
        if ( v10 )
        {
          if ( v10 != 6 )
            return v4;
          goto LABEL_9;
        }
      }
      v13 = (_DWORD **)*((_DWORD *)a1 + 2);
      return _GetIDListFromObject(a2, v13, (int)a1);
    }
    return SHParseDisplayName(*((PCWSTR *)a1 + 2), 0, a2, 0, 0);
  }
LABEL_9:
  v11 = *((_DWORD *)a1 + 2);
  if ( v11 < 0xFFFF )
    return SHGetSpecialFolderLocation(0, v11 | 0x8000, a2);
  return v4;
}
