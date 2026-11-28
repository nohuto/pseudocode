/*
 * XREFs of ?_GetAppletFromTask@CAppletAndTaskEnum@@AAEPBVCControlPanelItem@@PBUCONTROLPANELTASK@@@Z @ 0x69B845E8
 * Callers:
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AAEJPAPAU_ITEMID_CHILD@@@Z @ 0x69B84AC9 (-_NextSearchResult@CAppletAndTaskEnum@@AAEJPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x698AE0E5 (-StringCchLengthW@@YGJPBGIPAI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

const struct CControlPanelItem *__thiscall CAppletAndTaskEnum::_GetAppletFromTask(
        CAppletAndTaskEnum *this,
        const struct CONTROLPANELTASK *a2)
{
  char *v3; // ecx
  int v4; // edx
  _DWORD *v5; // eax
  int v6; // ebx
  int i; // esi
  char *Ptr; // eax
  const WCHAR *v9; // edi
  INT_PTR v11; // [esp-4h] [ebp-38h]
  struct _GUID *v12; // [esp+4h] [ebp-30h]
  int v13; // [esp+Ch] [ebp-28h]
  char *v14; // [esp+10h] [ebp-24h]
  unsigned __int16 v15[2]; // [esp+14h] [ebp-20h] BYREF
  char *v16; // [esp+18h] [ebp-1Ch]
  char v17[16]; // [esp+1Ch] [ebp-18h] BYREF

  v3 = 0;
  v16 = 0;
  if ( a2 )
  {
    v4 = *((_DWORD *)this + 4);
    v13 = v4;
    if ( v4 )
    {
      v5 = *(_DWORD **)(v4 + 8);
      v6 = v5 ? *v5 : 0;
      for ( i = 0; i < v6; ++i )
      {
        if ( v3 )
          break;
        LODWORD(v11) = i;
        Ptr = (char *)g_pfn_DPA_GetPtr(*(HDPA *)(v4 + 8), v11);
        v14 = Ptr;
        if ( !Ptr )
          goto LABEL_16;
        *(_DWORD *)v15 = 0;
        v9 = (const WCHAR *)(Ptr + 520);
        if ( StringCchLengthW(v15, HIDWORD(v11), &v12->Data1) >= 0
          && *(_DWORD *)v15 > 1u
          && CompareStringOrdinal(L"::", -1, v9, 2, 1) == 2 )
        {
          v9 += 2;
        }
        if ( GUIDFromStringW(v9, v17) && IsEqualGUID((const struct _GUID *)HIDWORD(v11), v12) )
        {
          v3 = v14;
          v16 = v14;
        }
        else
        {
LABEL_16:
          v3 = v16;
        }
        v4 = v13;
      }
    }
  }
  return (const struct CControlPanelItem *)v3;
}
