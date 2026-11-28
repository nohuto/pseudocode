/*
 * XREFs of ?Skip@CEnumEntry@@UAGJK@Z @ 0x69B86380
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetTravelEntry@CTravelLog@@UAGJPAUIUnknown@@HPAPAUITravelEntry@@@Z @ 0x699039C0 (-GetTravelEntry@CTravelLog@@UAGJPAUIUnknown@@HPAPAUITravelEntry@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CEnumEntry::Skip(CEnumEntry *this, unsigned int a2)
{
  HRESULT result; // eax
  unsigned int v3; // edi
  int v4; // esi
  int v5; // edx
  int v6; // eax
  int v7; // ecx
  int v8; // eax
  struct ITravelEntry *v9; // ecx
  int v10; // [esp+Ch] [ebp-14h]
  int v11; // [esp+10h] [ebp-10h]
  HRESULT v12; // [esp+14h] [ebp-Ch]
  struct ITravelEntry *ppv; // [esp+18h] [ebp-8h] BYREF

  result = 0;
  v12 = 0;
  v3 = 0;
  v4 = *((_DWORD *)this + 2) & 0x20;
  v5 = *((_DWORD *)this + 2) & 1;
  v10 = v4;
  v11 = v5;
  if ( a2 )
  {
    do
    {
      v6 = *((_DWORD *)this + 4);
      v7 = *((_DWORD *)this + 3);
      if ( v4 )
        v8 = v7 + v6;
      else
        v8 = v6 - v7;
      if ( v8 || v5 )
      {
        result = CTravelLog::GetTravelEntry(*((CTravelLog **)this + 5), *((struct IUnknown **)this + 6), v8, &ppv);
        v12 = result;
        if ( result < 0 )
          goto LABEL_12;
        v9 = ppv;
        ++*((_DWORD *)this + 3);
        ((void (__thiscall *)(ULONG (__stdcall *)(ITravelEntry *), struct ITravelEntry *))v9->lpVtbl->Release)(
          v9->lpVtbl->Release,
          v9);
        v5 = v11;
        v4 = v10;
      }
      else
      {
        --v3;
        *((_DWORD *)this + 3) = v7 + 1;
      }
      ++v3;
    }
    while ( v3 < a2 );
    result = v12;
  }
LABEL_12:
  if ( v3 != a2 )
    return 1;
  return result;
}
