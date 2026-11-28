/*
 * XREFs of sub_1802F1A88 @ 0x1802F1A88
 * Callers:
 *     sub_180007C00 @ 0x180007C00 (sub_180007C00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802F1A88(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int ImageThumbnail; // eax
  __int64 v7; // rbx
  __int64 v8; // rax
  int v9; // ecx
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF

  v11 = 0LL;
  ImageThumbnail = GdipGetImageThumbnail(*(_QWORD *)(a1 + 8), a2, a3, &v11, sub_180008350, a5);
  if ( ImageThumbnail )
    *(_DWORD *)(a1 + 16) = ImageThumbnail;
  v7 = GdipAlloc(24LL);
  if ( v7 )
  {
    v8 = v11;
    v9 = *(_DWORD *)(a1 + 16);
    *(_QWORD *)v7 = &off_1805ADDE8;
    *(_QWORD *)(v7 + 8) = v8;
    *(_DWORD *)(v7 + 16) = v9;
  }
  else
  {
    v7 = 0LL;
  }
  if ( !v7 )
    GdipDisposeImage(v11);
  return v7;
}
