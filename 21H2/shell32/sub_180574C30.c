/*
 * XREFs of sub_180574C30 @ 0x180574C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180067500 @ 0x180067500 (sub_180067500.c)
 *     sub_18006AB40 @ 0x18006AB40 (sub_18006AB40.c)
 *     SHHandleUpdateImage @ 0x1802A3C70 (SHHandleUpdateImage.c)
 *     sub_1805617F4 @ 0x1805617F4 (sub_1805617F4.c)
 *     sub_180575A60 @ 0x180575A60 (sub_180575A60.c)
 */

__int64 __fastcall sub_180574C30(__int64 a1, __int64 a2, int a3, __int64 a4, LPCITEMIDLIST pidlExtra)
{
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned int v8; // esi
  int updated; // edi

  v5 = *(_QWORD *)(a1 - 232);
  v6 = a1 - 272;
  v8 = -2147467259;
  if ( v5 )
    ++*(_DWORD *)(v5 + 64);
  if ( a3 == 0x8000 )
  {
    v8 = 0;
    if ( !a4 )
    {
LABEL_11:
      sub_180575A60(v6);
      goto LABEL_12;
    }
    updated = *(_DWORD *)(a4 + 2);
    IEInvalidateImageList_IeframeProxy(a1);
    if ( pidlExtra )
    {
      updated = SHHandleUpdateImage(pidlExtra);
      if ( updated == -1 )
      {
        v8 = -2147467259;
        goto LABEL_12;
      }
    }
    else if ( updated == -1 )
    {
LABEL_10:
      sub_18006AB40(v6, -1, 1);
      goto LABEL_11;
    }
    if ( !(unsigned int)sub_1805617F4(*(HWND *)(a1 - 256), updated) )
      goto LABEL_12;
    goto LABEL_10;
  }
LABEL_12:
  sub_180067500(v6);
  return v8;
}
