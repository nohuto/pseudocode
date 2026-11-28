/*
 * XREFs of ?Next@CEnumEntry@@UAGJKPAPAUITravelLogEntry@@PAK@Z @ 0x69B86070
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetTravelEntry@CTravelLog@@UAGJPAUIUnknown@@HPAPAUITravelEntry@@@Z @ 0x699039C0 (-GetTravelEntry@CTravelLog@@UAGJPAUIUnknown@@HPAPAUITravelEntry@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CEnumEntry::Next(CEnumEntry *this, unsigned int a2, struct ITravelLogEntry **a3, unsigned int *a4)
{
  HRESULT TravelEntry; // edx
  unsigned int *v5; // esi
  int v6; // ecx
  unsigned int v7; // eax
  unsigned int v8; // ebx
  struct ITravelLogEntry **v9; // esi
  int v10; // eax
  int v11; // edx
  int v12; // eax
  struct ITravelLogEntry **v13; // esi
  struct ITravelEntry *v14; // ecx
  int v16; // [esp+10h] [ebp-1Ch]
  int v17; // [esp+14h] [ebp-18h]
  HRESULT v18; // [esp+1Ch] [ebp-10h]
  struct ITravelLogEntry **v19; // [esp+20h] [ebp-Ch]
  struct ITravelEntry *ppv; // [esp+24h] [ebp-8h] BYREF

  TravelEntry = 0;
  v5 = a4;
  v18 = 0;
  v6 = *((_DWORD *)this + 2) & 1;
  v17 = *((_DWORD *)this + 2) & 0x20;
  v16 = v6;
  if ( a4 )
    *a4 = 0;
  v7 = a2;
  v8 = 0;
  if ( !a2 )
    goto LABEL_16;
  v9 = a3;
  v19 = a3;
  while ( 1 )
  {
    v10 = *((_DWORD *)this + 4);
    v11 = *((_DWORD *)this + 3);
    v12 = v17 ? v11 + v10 : v10 - v11;
    if ( v12 || v6 )
      break;
    --v8;
    *((_DWORD *)this + 3) = v11 + 1;
    v13 = v9 - 1;
LABEL_13:
    v7 = a2;
    ++v8;
    v9 = v13 + 1;
    v19 = v9;
    if ( v8 >= a2 )
    {
      TravelEntry = v18;
      goto LABEL_15;
    }
  }
  TravelEntry = CTravelLog::GetTravelEntry(*((CTravelLog **)this + 5), *((struct IUnknown **)this + 6), v12, &ppv);
  v18 = TravelEntry;
  if ( TravelEntry >= 0 )
  {
    v14 = ppv;
    ++*((_DWORD *)this + 3);
    ((void (__thiscall *)(HRESULT (__stdcall *)(ITravelEntry *, const IID *const, void **), struct ITravelEntry *, GUID *, struct ITravelLogEntry **))v14->lpVtbl->QueryInterface)(
      v14->lpVtbl->QueryInterface,
      v14,
      &_GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8,
      v9);
    ((void (__thiscall *)(ULONG (__stdcall *)(ITravelEntry *), struct ITravelEntry *))ppv->lpVtbl->Release)(
      ppv->lpVtbl->Release,
      ppv);
    v13 = v19;
    v6 = v16;
    goto LABEL_13;
  }
  v7 = a2;
LABEL_15:
  v5 = a4;
LABEL_16:
  if ( v5 )
    *v5 = v8;
  if ( v8 != v7 )
  {
    TravelEntry = 1;
    if ( v8 < v7 )
      memset(&a3[v8], 0, 4 * (v7 - v8));
  }
  return TravelEntry;
}
