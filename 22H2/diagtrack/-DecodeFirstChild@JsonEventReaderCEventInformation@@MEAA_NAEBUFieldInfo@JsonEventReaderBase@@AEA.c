/*
 * XREFs of ?DecodeFirstChild@JsonEventReaderCEventInformation@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@AEAU23@@Z @ 0x18003C930
 * Callers:
 *     <none>
 * Callees:
 *     ?DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z @ 0x18003D410 (-DecodeTeiImpl@JsonEventReaderBase@@IEAAXIPEBGPEB_WPEBXIGGHGGAEAUFieldInfo@1@@Z.c)
 */

char __fastcall JsonEventReaderCEventInformation::DecodeFirstChild(
        JsonEventReaderCEventInformation *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        struct JsonEventReaderBase::FieldInfo *a3)
{
  unsigned __int64 v5; // r11
  __int64 v6; // rbx
  int v7; // edx
  unsigned int v8; // ecx
  __int16 v9; // dx
  _DWORD *v10; // rax
  unsigned __int16 v11; // r8
  unsigned __int8 *v13; // rax

  v5 = *(_QWORD *)(*((_QWORD *)this + 9) + 56LL)
     + ((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a2 + 4) + 32LL) << 6);
  v6 = (__int64)((unsigned __int64)*(unsigned __int16 *)(*((_QWORD *)a2 + 4) + 32LL) << 6) >> 6;
  v7 = *(_DWORD *)(v5 + 8);
  if ( (*(_BYTE *)(v5 + 8) & 1) != 0 || (unsigned int)v6 >= *((_DWORD *)this + 22) )
    goto LABEL_11;
  v8 = *(_DWORD *)(v5 + 16);
  v9 = -1;
  if ( v8 - 3 <= 5 && v8 >= 3 )
  {
    if ( v8 <= 4 )
    {
      if ( *((_DWORD *)this + 15) )
        v13 = (unsigned __int8 *)*((_QWORD *)this + 8);
      else
        v13 = 0LL;
      if ( v13 )
        v9 = *v13;
      goto LABEL_10;
    }
    if ( v8 > 6 )
    {
      if ( *((_DWORD *)this + 15) < 4u )
        v10 = 0LL;
      else
        v10 = (_DWORD *)*((_QWORD *)this + 8);
      if ( !v10 || *v10 > 0xFFFFu )
        goto LABEL_10;
    }
    else
    {
      if ( *((_DWORD *)this + 15) < 2u )
        v10 = 0LL;
      else
        v10 = (_DWORD *)*((_QWORD *)this + 8);
      if ( !v10 )
        goto LABEL_10;
    }
    v9 = *(_WORD *)v10;
  }
LABEL_10:
  *(_WORD *)(*((_QWORD *)this + 10) + 2LL * (unsigned int)v6) = v9;
  v7 = *(_DWORD *)(v5 + 8);
LABEL_11:
  if ( (v7 & 1) != 0 )
    v11 = *(_WORD *)(v5 + 34);
  else
    v11 = *(_WORD *)(v5 + 20);
  JsonEventReaderBase::DecodeTeiImpl(
    this,
    *((_DWORD *)this + 22),
    *((const unsigned __int16 **)this + 10),
    *(const wchar_t **)v5,
    (const void *)v5,
    *(_DWORD *)(v5 + 60),
    *(_WORD *)(v5 + 16),
    v11,
    v7,
    *(_WORD *)(v5 + 58),
    *(_WORD *)(v5 + 56),
    a3);
  return 1;
}
