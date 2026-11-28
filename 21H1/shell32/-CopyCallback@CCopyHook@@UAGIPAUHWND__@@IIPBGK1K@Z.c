/*
 * XREFs of ?CopyCallback@CCopyHook@@UAGIPAUHWND__@@IIPBGK1K@Z @ 0x69A79090
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _DefView_CopyHook@4 @ 0x69A52615 (_DefView_CopyHook@4.c)
 */

int __stdcall CCopyHook::CopyCallback(
        CCopyHook *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        const unsigned __int16 *a5,
        unsigned int a6,
        const unsigned __int16 *a7,
        unsigned int a8)
{
  struct _GUID v9; // [esp+0h] [ebp-20h] BYREF
  unsigned int v10; // [esp+10h] [ebp-10h]
  const unsigned __int16 *v11; // [esp+14h] [ebp-Ch]
  unsigned int v12; // [esp+18h] [ebp-8h]

  v9.Data1 = (unsigned int)a2;
  *(_DWORD *)&v9.Data2 = a3;
  *(_DWORD *)v9.Data4 = a4;
  *(_DWORD *)&v9.Data4[4] = a5;
  v10 = a6;
  v11 = a7;
  v12 = a8;
  return DefView_CopyHook(&v9);
}
