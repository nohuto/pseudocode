/*
 * XREFs of ?InitializeProgressDialog@CVerbWalkCallback@@UAGJPAPAG0@Z @ 0x69A99A70
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CVerbWalkCallback::InitializeProgressDialog(
        CVerbWalkCallback *this,
        LPWSTR *ppwsz,
        unsigned __int16 **a3)
{
  WCHAR Buffer[128]; // [esp+4h] [ebp-104h] BYREF

  *a3 = 0;
  LoadStringW(g_hinst, 0x107Fu, Buffer, 128);
  return SHStrDupW(Buffer, ppwsz);
}
