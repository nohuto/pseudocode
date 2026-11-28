/*
 * XREFs of sub_1800302A0 @ 0x1800302A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003023C @ 0x18003023C (sub_18003023C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

HBITMAP __fastcall sub_1800302A0(__int64 a1, int a2)
{
  HICON ImageW; // rax
  HICON v5; // rbx
  ICONINFO piconinfo; // [rsp+30h] [rbp-38h] BYREF

  memset(&piconinfo, 0, sizeof(piconinfo));
  if ( (unsigned int)sub_18003023C() )
  {
    ImageW = (HICON)LoadImageW(hLibModule, (LPCWSTR)*(unsigned __int16 *)(a1 + 56), 1u, a2, a2, 0);
    v5 = ImageW;
    if ( ImageW )
    {
      GetIconInfo(ImageW, &piconinfo);
      DestroyIcon(v5);
      DeleteObject(piconinfo.hbmMask);
    }
  }
  return piconinfo.hbmColor;
}
