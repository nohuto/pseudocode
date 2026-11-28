/*
 * XREFs of sub_18004D9C0 @ 0x18004D9C0
 * Callers:
 *     sub_18004D720 @ 0x18004D720 (sub_18004D720.c)
 *     sub_18004D8D0 @ 0x18004D8D0 (sub_18004D8D0.c)
 *     sub_180160870 @ 0x180160870 (sub_180160870.c)
 *     sub_180160880 @ 0x180160880 (sub_180160880.c)
 *     sub_180160890 @ 0x180160890 (sub_180160890.c)
 *     sub_1801608A0 @ 0x1801608A0 (sub_1801608A0.c)
 *     sub_1801608B0 @ 0x1801608B0 (sub_1801608B0.c)
 *     sub_1801608C0 @ 0x1801608C0 (sub_1801608C0.c)
 *     sub_1801608D0 @ 0x1801608D0 (sub_1801608D0.c)
 *     sub_1801608E0 @ 0x1801608E0 (sub_1801608E0.c)
 *     sub_1801608F0 @ 0x1801608F0 (sub_1801608F0.c)
 *     sub_180160900 @ 0x180160900 (sub_180160900.c)
 *     sub_180160910 @ 0x180160910 (sub_180160910.c)
 *     sub_180160920 @ 0x180160920 (sub_180160920.c)
 *     sub_180569C10 @ 0x180569C10 (sub_180569C10.c)
 *     sub_18056A5A0 @ 0x18056A5A0 (sub_18056A5A0.c)
 *     sub_18057604C @ 0x18057604C (sub_18057604C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004D9C0(void *that, IID *riid, void **ppv)
{
  HRESULT v6; // ecx
  __int64 v8; // rax

  v6 = QISearch(that, &stru_1805B42C0, riid, ppv);
  if ( v6 < 0 )
  {
    v6 = QISearch(that, &stru_1805B4360, riid, ppv);
    if ( v6 < 0 )
    {
      v8 = *(_QWORD *)&riid->Data1 - 0x11D0B8075B4DAE26LL;
      if ( *(_QWORD *)&riid->Data1 == 0x11D0B8075B4DAE26LL )
        v8 = *(_QWORD *)riid->Data4 - 0x7219D94FC0001598LL;
      if ( !v8 )
      {
        ++*((_DWORD *)that + 16);
        v6 = 0;
        *ppv = that;
      }
    }
  }
  return (unsigned int)v6;
}
