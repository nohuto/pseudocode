/*
 * XREFs of ?BeginSubItemEdit@CSummaryPage@@UAGJHHW4LV_EDIT_FLAGS@@ABU_GUID@@PAPAX@Z @ 0x69B3F930
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetItemData@CSummaryPage@@AAEJHPAPAUPROPLISTVIEWDATA@@@Z @ 0x69B40A10 (-_GetItemData@CSummaryPage@@AAEJHPAPAUPROPLISTVIEWDATA@@@Z.c)
 */

int __stdcall CSummaryPage::BeginSubItemEdit(int a1, int a2, int a3, char a4, int a5, _DWORD *a6)
{
  int ItemData; // eax
  HRESULT v7; // edi
  int (__thiscall *v8)(_DWORD, _DWORD, int, IID *); // ecx
  struct PROPLISTVIEWDATA *v10; // [esp+14h] [ebp-30h] BYREF
  LPVOID ppv; // [esp+18h] [ebp-2Ch] BYREF
  unsigned int v12[5]; // [esp+1Ch] [ebp-28h] BYREF
  IID rclsid; // [esp+30h] [ebp-14h] BYREF

  *a6 = 0;
  if ( !*(_DWORD *)(a1 + 44) || a2 == -1 )
    return -2147467259;
  ItemData = CSummaryPage::_GetItemData((CSummaryPage *)(a1 - 8), a2, &v10);
  v7 = ItemData;
  if ( ItemData < 0 )
    return v7;
  v7 = (a4 & 1) == 0 ? ItemData : 0;
  if ( v7 < 0 )
    return v7;
  if ( *((_BYTE *)v10 + 21) )
    return -2147467259;
  v8 = *(int (__thiscall **)(_DWORD, _DWORD, int, IID *))(**((_DWORD **)v10 + 1) + 12);
  v7 = v8(v8, *((_DWORD *)v10 + 1), 1, &rclsid);
  if ( v7 >= 0 )
  {
    v7 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**(_DWORD **)v10 + 12))(
           *(_DWORD *)(**(_DWORD **)v10 + 12),
           *(_DWORD *)v10,
           v12);
    if ( v7 >= 0 )
    {
      v7 = CoCreateInstance(&rclsid, 0, 3u, &_GUID_5e82a4dd_9561_476a_8634_1bebacba4a38, &ppv);
      if ( v7 >= 0 )
      {
        v7 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, int))(*(_DWORD *)ppv + 12))(
               *(_DWORD *)(*(_DWORD *)ppv + 12),
               ppv,
               *(_DWORD *)v10,
               1);
        if ( v7 >= 0 )
        {
          (*(void (__thiscall **)(_DWORD, LPVOID, const wchar_t *, _DWORD))(*(_DWORD *)ppv + 20))(
            *(_DWORD *)(*(_DWORD *)ppv + 20),
            ppv,
            L"explorer",
            0);
          if ( (a4 & 1) != 0 )
            (*(void (__thiscall **)(_DWORD, LPVOID, int, int))(*(_DWORD *)ppv + 36))(
              *(_DWORD *)(*(_DWORD *)ppv + 36),
              ppv,
              8,
              8);
          v7 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD))(*(_DWORD *)ppv + 44))(
                 *(_DWORD *)(*(_DWORD *)ppv + 44),
                 ppv,
                 *((_DWORD *)v10 + 2));
          if ( v7 >= 0 )
            v7 = (**(int (__thiscall ***)(_DWORD, LPVOID, int, _DWORD *))ppv)(**(_DWORD **)ppv, ppv, a5, a6);
        }
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
  }
  return v7;
}
