/*
 * XREFs of sub_180030360 @ 0x180030360
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002ABFC @ 0x18002ABFC (sub_18002ABFC.c)
 *     sub_18003023C @ 0x18003023C (sub_18003023C.c)
 */

HBITMAP __fastcall sub_180030360(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  ICONINFO *v6; // rdi
  HICON ImageW; // rax
  HICON v8; // rbx

  v4 = 272LL;
  v5 = 32LL * (unsigned int)sub_18002ABFC(a2);
  if ( *(_DWORD *)(a1 + 56) != 193 )
    v4 = 432LL;
  v6 = (ICONINFO *)(a1 + v5 + v4);
  if ( !v6->hbmColor )
  {
    if ( (unsigned int)sub_18003023C() )
    {
      ImageW = (HICON)LoadImageW(hLibModule, (LPCWSTR)*(unsigned __int16 *)(a1 + 56), 1u, a2, a2, 0);
      v8 = ImageW;
      if ( ImageW )
      {
        GetIconInfo(ImageW, v6);
        DestroyIcon(v8);
      }
    }
  }
  return v6->hbmColor;
}
