/*
 * XREFs of ?RegisterNotify@CUserAssist@@UAGJP6GHPAXPBU_GUID@@PBGW4tagUAEVENT@@@Z0H@Z @ 0x69968860
 * Callers:
 *     <none>
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?_Lock@CUserAssist@@AAEJH@Z @ 0x69927A3B (-_Lock@CUserAssist@@AAEJH@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CUserAssist::RegisterNotify(
        CUserAssist *this,
        int (__stdcall __high *a2)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT),
        int (__stdcall __high *a3)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT),
        int a4)
{
  signed int v4; // esi
  struct _DSA *v5; // eax
  int v7; // ebx
  void **ItemPtr; // eax
  int (__stdcall __high *pitem)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT); // [esp+10h] [ebp-Ch] BYREF
  int (__stdcall __high *v10)(void *, const struct _GUID *, const unsigned __int16 *, enum tagUAEVENT); // [esp+14h] [ebp-8h]

  v10 = a2;
  v4 = CUserAssist::_Lock((HANDLE *)this, 1);
  if ( v4 >= 0 )
  {
    v5 = (struct _DSA *)*((_DWORD *)this + 4);
    if ( !v5 )
    {
      v5 = DSA_Create(8, 4);
      *((_DWORD *)this + 4) = v5;
      if ( !v5 )
        v4 = -2147024882;
    }
    if ( v4 >= 0 )
    {
      if ( a4 )
      {
        v10 = a3;
        pitem = a2;
        if ( g_pfn_DSA_InsertItem(v5, 0x7FFFFFFF, &pitem) < 0 )
          v4 = -2147024882;
        else
LABEL_8:
          v4 = 0;
      }
      else
      {
        v4 = -2147024894;
        if ( v5 )
          v7 = *(_DWORD *)v5;
        else
          v7 = 0;
        while ( --v7 >= 0 )
        {
          ItemPtr = (void **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 4), v7);
          if ( ItemPtr && *ItemPtr == v10 && ItemPtr[1] == a3 )
          {
            *ItemPtr = 0;
            DSA_DeleteItem(*((HDSA *)this + 4), v7);
            goto LABEL_8;
          }
        }
      }
    }
    ReleaseMutex(*((HANDLE *)this + 3));
  }
  return v4;
}
