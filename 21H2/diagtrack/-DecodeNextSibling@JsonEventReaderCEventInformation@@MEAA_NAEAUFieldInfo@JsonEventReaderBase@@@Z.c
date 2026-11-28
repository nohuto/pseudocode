/*
 * XREFs of ?DecodeNextSibling@JsonEventReaderCEventInformation@@MEAA_NAEAUFieldInfo@JsonEventReaderBase@@@Z @ 0x18003CB20
 * Callers:
 *     <none>
 * Callees:
 *     ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x18003D4A0 (-DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z.c)
 */

char __fastcall JsonEventReaderCEventInformation::DecodeNextSibling(
        JsonEventReaderCEventInformation *this,
        struct JsonEventReaderBase::FieldInfo *a2)
{
  __int64 v4; // r9
  __int64 v5; // r11
  int v6; // r8d
  unsigned int v7; // ecx
  __int16 v8; // dx
  _DWORD *v9; // rax
  unsigned __int16 v10; // dx
  unsigned __int8 *v12; // rax

  v4 = *((_QWORD *)a2 + 4) + 64LL;
  v5 = (v4 - *(_QWORD *)(*((_QWORD *)this + 9) + 56LL)) >> 6;
  v6 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 72LL);
  if ( (*(_BYTE *)(*((_QWORD *)a2 + 4) + 72LL) & 1) != 0 || (unsigned int)v5 >= *((_DWORD *)this + 22) )
    goto LABEL_11;
  v7 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 80LL);
  v8 = -1;
  if ( v7 - 3 <= 5 && v7 >= 3 )
  {
    if ( v7 <= 4 )
    {
      if ( *((_DWORD *)this + 15) )
        v12 = (unsigned __int8 *)*((_QWORD *)this + 8);
      else
        v12 = 0LL;
      if ( v12 )
        v8 = *v12;
      goto LABEL_10;
    }
    if ( v7 > 6 )
    {
      if ( *((_DWORD *)this + 15) < 4u )
        v9 = 0LL;
      else
        v9 = (_DWORD *)*((_QWORD *)this + 8);
      if ( !v9 || *v9 > 0xFFFFu )
        goto LABEL_10;
    }
    else
    {
      if ( *((_DWORD *)this + 15) < 2u )
        v9 = 0LL;
      else
        v9 = (_DWORD *)*((_QWORD *)this + 8);
      if ( !v9 )
        goto LABEL_10;
    }
    v8 = *(_WORD *)v9;
  }
LABEL_10:
  *(_WORD *)(*((_QWORD *)this + 10) + 2LL * (unsigned int)v5) = v8;
  v6 = *(_DWORD *)(v4 + 8);
LABEL_11:
  if ( (v6 & 1) != 0 )
    v10 = *(_WORD *)(v4 + 34);
  else
    v10 = *(_WORD *)(v4 + 20);
  JsonEventReaderBase::DecodeTeiImpl(
    this,
    *((_DWORD *)this + 22),
    *((const unsigned __int16 **)this + 10),
    *(const wchar_t **)v4,
    (const void *)v4,
    *(_DWORD *)(v4 + 60),
    *(_WORD *)(v4 + 16),
    v10,
    v6,
    *(_WORD *)(v4 + 58),
    *(_WORD *)(v4 + 56),
    a2);
  return 1;
}
