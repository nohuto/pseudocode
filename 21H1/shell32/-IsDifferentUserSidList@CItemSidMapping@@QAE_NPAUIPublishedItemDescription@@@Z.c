/*
 * XREFs of ?IsDifferentUserSidList@CItemSidMapping@@QAE_NPAUIPublishedItemDescription@@@Z @ 0x69B8BBE5
 * Callers:
 *     ?_PublishDiscretionaryShareItems@CWSDPublisher@@AAEJPAVCItemSidMapping@@PAUIUsersFilesDescription@@@Z @ 0x69B8F7C4 (-_PublishDiscretionaryShareItems@CWSDPublisher@@AAEJPAVCItemSidMapping@@PAUIUsersFilesDescriptio.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_S@20 @ 0x69A35631 (_WPP_SF_S@20.c)
 *     ?FindString@CSimpleEnumString@@QAE_NPBG@Z @ 0x69B89C0F (-FindString@CSimpleEnumString@@QAE_NPBG@Z.c)
 *     ?AddString@CSimpleEnumString@@QAEJPBG@Z @ 0x69CF55B6 (-AddString@CSimpleEnumString@@QAEJPBG@Z.c)
 *     ?CSimpleEnumString_CreateInstance@@YGJHPAPAVCSimpleEnumString@@@Z @ 0x69CF566B (-CSimpleEnumString_CreateInstance@@YGJHPAPAVCSimpleEnumString@@@Z.c)
 */

bool __thiscall CItemSidMapping::IsDifferentUserSidList(CItemSidMapping *this, struct IPublishedItemDescription *a2)
{
  bool v3; // bl
  unsigned int v4; // eax
  int Instance; // esi
  unsigned int v6; // edi
  unsigned int v7; // ecx
  bool String; // al
  _UNKNOWN **v9; // eax
  const unsigned __int16 *v10; // ecx
  int v12; // [esp+0h] [ebp-2Ch]
  struct CSimpleEnumString **v13; // [esp+4h] [ebp-28h]
  unsigned int v14; // [esp+Ch] [ebp-20h]
  int v15; // [esp+14h] [ebp-18h]
  CSimpleEnumString *v17; // [esp+1Ch] [ebp-10h]
  LPVOID pv; // [esp+20h] [ebp-Ch] BYREF
  unsigned int v19; // [esp+24h] [ebp-8h] BYREF

  v3 = 0;
  v15 = 0;
  if ( (*(int (__thiscall **)(_DWORD, struct IPublishedItemDescription *, unsigned int *))(*(_DWORD *)a2 + 28))(
         *(_DWORD *)(*(_DWORD *)a2 + 28),
         a2,
         &v19) < 0 )
    goto LABEL_27;
  v4 = *(_DWORD *)(*((_DWORD *)this + 3) + 20);
  v14 = v4;
  if ( v19 != v4 )
  {
    v3 = 1;
    goto LABEL_27;
  }
  if ( !v4 )
  {
LABEL_27:
    v9 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_28;
  }
  Instance = CSimpleEnumString_CreateInstance(v12, v13);
  if ( Instance >= 0 )
  {
    v6 = 0;
    do
    {
      if ( v3 || v6 >= v19 )
        break;
      Instance = (*(int (__thiscall **)(_DWORD, struct IPublishedItemDescription *, unsigned int, LPVOID *))(*(_DWORD *)a2 + 32))(
                   *(_DWORD *)(*(_DWORD *)a2 + 32),
                   a2,
                   v6,
                   &pv);
      if ( Instance >= 0 )
      {
        if ( CSimpleEnumString::FindString(*((CSimpleEnumString **)this + 3), (const unsigned __int16 *)pv) )
        {
          v3 = 0;
          Instance = CSimpleEnumString::AddString(v17, (const unsigned __int16 *)pv);
          if ( Instance < 0
            && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
          {
            WPP_SF_d(
              24,
              (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
              *((_DWORD *)WPP_GLOBAL_Control + 24),
              *((_DWORD *)WPP_GLOBAL_Control + 25),
              Instance);
          }
        }
        else
        {
          v3 = 1;
        }
        CoTaskMemFree(pv);
      }
      ++v6;
    }
    while ( Instance >= 0 );
    if ( Instance >= 0 && !v3 )
    {
      v7 = 0;
      do
      {
        if ( v7 >= v14 )
          break;
        String = CSimpleEnumString::FindString(
                   v17,
                   *(const unsigned __int16 **)(*(_DWORD *)(*((_DWORD *)this + 3) + 16) + 4 * v7));
        v7 = ++v15;
        v3 = !String;
      }
      while ( String );
    }
    (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8));
    goto LABEL_27;
  }
  v9 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
    return v3;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
  {
    WPP_SF_d(
      25,
      (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      Instance);
    goto LABEL_27;
  }
LABEL_28:
  if ( v9 != &WPP_GLOBAL_Control && ((_BYTE)v9[27] & 1) != 0 )
  {
    v10 = L"Different";
    if ( !v3 )
      v10 = L"Same";
    WPP_SF_S(26, (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, (int)v9[24], (int)v9[25], v10);
  }
  return v3;
}
