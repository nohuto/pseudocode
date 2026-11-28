/*
 * XREFs of ?RegisterRogue@CChangeRouterProxy@@SGKPAUHWND__@@IHJHPBU_SHChangeNotifyEntry@@@Z @ 0x69AB40AA
 * Callers:
 *     _SHChangeNotifyRegister@24 @ 0x69944B50 (_SHChangeNotifyRegister@24.c)
 * Callees:
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CGKPAUHWND__@@IKKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB4DD2 (-s_SendRogueRegistration@CChangeRouterProxy@@CGKPAUHWND__@@IKKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

unsigned int __stdcall CChangeRouterProxy::RegisterRogue(
        HWND a1,
        unsigned int a2,
        int a3,
        int a4,
        int a5,
        const struct _SHChangeNotifyEntry *a6)
{
  unsigned int result; // eax
  int i; // ebx
  int v8; // esi
  unsigned int v9; // edi
  volatile signed __int32 *ID; // eax
  int v11; // [esp+0h] [ebp-18h]
  const struct _ITEMIDLIST_ABSOLUTE *v12; // [esp+4h] [ebp-14h]

  result = 0;
  if ( ((unsigned __int16)a1 & 0x8000) != 0 )
  {
    for ( i = 0; i < a3; ++i )
    {
      v8 = *(_DWORD *)(a4 + 8 * i);
      v9 = *(_DWORD *)(a4 + 8 * i + 4);
      ID = (volatile signed __int32 *)Global_WindowsStorage_ulNextID();
      result = CChangeRouterProxy::s_SendRogueRegistration(
                 (HWND)_InterlockedIncrement(ID),
                 (unsigned int)a1,
                 a2,
                 v9,
                 v8,
                 v11,
                 v12);
    }
  }
  return result;
}
