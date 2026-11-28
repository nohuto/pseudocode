/*
 * XREFs of ?ReplaceSearchTerms@@YGJPBG0PAPAG@Z @ 0x69A8BC38
 * Callers:
 *     ?_GetWordWheelText@CTryHarderItemInternet@@AAEJPAPAG@Z @ 0x69A8CC1B (-_GetWordWheelText@CTryHarderItemInternet@@AAEJPAPAG@Z.c)
 *     ?GetOpenSearchUrl@@YGJPAUIShellItemArray@@PAUIUnknown@@PAPAG@Z @ 0x69A98BA4 (-GetOpenSearchUrl@@YGJPAUIShellItemArray@@PAUIUnknown@@PAPAG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsValidOpenSearchTemplate@@YGHPBG@Z @ 0x69A871FC (-IsValidOpenSearchTemplate@@YGHPBG@Z.c)
 *     _FillUrlTemplate@20 @ 0x69CB95A6 (_FillUrlTemplate@20.c)
 */

HRESULT __userpurge ReplaceSearchTerms@<eax>(
        int a1@<edx>,
        const WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  HRESULT v5; // esi
  int v6; // esi
  int v7; // esi
  DWORD CurrentThreadId; // eax
  unsigned __int16 KeyboardLayout; // ax
  int v10; // eax
  int v11; // esi
  int v12; // esi
  int v13; // esi
  int v14; // ecx
  int v17; // [esp+18h] [ebp-D0h] BYREF
  int v18; // [esp+1Ch] [ebp-CCh]
  int v19; // [esp+20h] [ebp-C8h]
  int v20; // [esp+24h] [ebp-C4h]
  void *ppv; // [esp+28h] [ebp-C0h] BYREF
  WCHAR Name[92]; // [esp+2Ch] [ebp-BCh] BYREF
  int v23; // [esp+E4h] [ebp-4h]

  v5 = -2147467259;
  *(_DWORD *)a3 = 0;
  if ( IsValidOpenSearchTemplate(a2) )
  {
    ppv = 0;
    v23 = 0;
    v5 = PSCreateMemoryPropertyStore(&_GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
    if ( v5 >= 0 )
    {
      v17 = 31;
      v18 = 0;
      v20 = 0;
      v19 = a1;
      v5 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, int *))(*(_DWORD *)ppv + 16))(
             *(_DWORD *)(*(_DWORD *)ppv + 16),
             ppv,
             L"searchTerms",
             &v17);
      if ( v5 >= 0 )
      {
        v17 = 31;
        v18 = 0;
        v19 = 0;
        v20 = 0;
        v6 = *(_DWORD *)ppv;
        v19 = (int)L"UTF-8";
        v5 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, int *))(v6 + 16))(
               *(_DWORD *)(v6 + 16),
               ppv,
               L"inputEncoding",
               &v17);
        if ( v5 >= 0 )
        {
          v17 = 31;
          v18 = 0;
          v19 = 0;
          v20 = 0;
          v7 = *(_DWORD *)ppv;
          v19 = (int)L"UTF-8";
          v5 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, int *))(v7 + 16))(
                 *(_DWORD *)(v7 + 16),
                 ppv,
                 L"outputEncoding",
                 &v17);
          if ( v5 >= 0 )
          {
            CurrentThreadId = GetCurrentThreadId();
            KeyboardLayout = (unsigned __int16)GetKeyboardLayout(CurrentThreadId);
            v10 = LCIDToLocaleName(KeyboardLayout, Name, 85, 0);
            v18 = 0;
            v20 = 0;
            v17 = 31;
            if ( v10 )
              v19 = (int)Name;
            else
              v19 = (int)L"*";
            v5 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, int *))(*(_DWORD *)ppv + 16))(
                   *(_DWORD *)(*(_DWORD *)ppv + 16),
                   ppv,
                   L"language",
                   &v17);
            if ( v5 >= 0 )
            {
              v17 = 19;
              v18 = 0;
              v19 = 0;
              v20 = 0;
              v11 = *(_DWORD *)ppv;
              v19 = 1;
              v5 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, int *))(v11 + 16))(
                     *(_DWORD *)(v11 + 16),
                     ppv,
                     L"startIndex",
                     &v17);
              if ( v5 >= 0 )
              {
                v17 = 19;
                v18 = 0;
                v19 = 0;
                v20 = 0;
                v12 = *(_DWORD *)ppv;
                v19 = 1;
                v5 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, int *))(v12 + 16))(
                       *(_DWORD *)(v12 + 16),
                       ppv,
                       L"startPage",
                       &v17);
                if ( v5 >= 0 )
                {
                  v17 = 19;
                  v18 = 0;
                  v19 = 0;
                  v20 = 0;
                  v13 = *(_DWORD *)ppv;
                  v19 = 10;
                  v5 = (*(int (__thiscall **)(_DWORD, void *, const wchar_t *, int *))(v13 + 16))(
                         *(_DWORD *)(v13 + 16),
                         ppv,
                         L"count",
                         &v17);
                  if ( v5 >= 0 )
                    v5 = FillUrlTemplate(v14, v14, a3);
                }
              }
            }
          }
        }
      }
    }
    v23 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  }
  return v5;
}
