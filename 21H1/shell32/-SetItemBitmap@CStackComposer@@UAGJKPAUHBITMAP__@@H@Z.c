/*
 * XREFs of ?SetItemBitmap@CStackComposer@@UAGJKPAUHBITMAP__@@H@Z @ 0x69CB1260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CStackComposer::SetItemBitmap(CStackComposer *this, unsigned int a2, HANDLE h, int a4)
{
  int result; // eax
  unsigned int v5; // esi
  _BYTE pv[4]; // [esp+4h] [ebp-18h] BYREF
  int v7; // [esp+8h] [ebp-14h]
  int v8; // [esp+Ch] [ebp-10h]

  result = -2147024809;
  if ( a2 < 3 )
  {
    v5 = 2 * a2;
    *((_DWORD *)this + 2 * v5 + 1) = h;
    *((_DWORD *)this + 2 * v5 + 2) = a4;
    if ( h )
    {
      GetObjectW(h, 24, pv);
      *((_DWORD *)this + 4 * a2 + 3) = v7;
      *((_DWORD *)this + 4 * a2 + 4) = v8;
    }
    result = 0;
    *((_DWORD *)this + 20) = 0;
  }
  return result;
}
