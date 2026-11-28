/*
 * XREFs of ?GetEncoderParams@CImageData@@UAGJPAU_GUID@@PAPAVEncoderParameters@Gdiplus@@@Z @ 0x69AF6360
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetEncoderFromFormat@CEncoderInfo@@IAEJABU_GUID@@PAU2@@Z @ 0x698A6873 (-_GetEncoderFromFormat@CEncoderInfo@@IAEJABU_GUID@@PAU2@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CImageData::GetEncoderParams(const struct _GUID *this, struct _GUID *a2, struct EncoderParameters **a3)
{
  int EncoderFromFormat; // esi
  unsigned int Data1; // ebx
  int EncoderParameterListSize; // eax
  int v6; // ebx
  struct EncoderParameters *v7; // eax
  unsigned int v8; // esi
  int EncoderParameterList; // eax
  SIZE_T v11; // [esp-4h] [ebp-2Ch]
  struct _GUID v12; // [esp+10h] [ebp-18h] BYREF
  SIZE_T cb; // [esp+20h] [ebp-8h] BYREF

  EncoderFromFormat = -2147467259;
  if ( this[4].Data1 )
  {
    if ( a3 )
    {
      EncoderFromFormat = CEncoderInfo::_GetEncoderFromFormat((CEncoderInfo *)&this[1], this, a2, &v12);
      if ( EncoderFromFormat >= 0 )
      {
        Data1 = this[4].Data1;
        LODWORD(cb) = 0;
        EncoderFromFormat = -2147467259;
        EncoderParameterListSize = GdipGetEncoderParameterListSize(*(_DWORD *)(Data1 + 4), &v12, &cb);
        if ( EncoderParameterListSize )
          *(_DWORD *)(Data1 + 8) = EncoderParameterListSize;
        v6 = cb;
        if ( (_DWORD)cb )
        {
          LODWORD(v11) = cb;
          v7 = (struct EncoderParameters *)CoTaskMemAlloc(v11);
          *a3 = v7;
          if ( v7 )
          {
            v8 = this[4].Data1;
            EncoderParameterList = GdipGetEncoderParameterList(*(_DWORD *)(v8 + 4), &v12, v6, v7);
            if ( EncoderParameterList )
              *(_DWORD *)(v8 + 8) = EncoderParameterList;
            else
              EncoderParameterList = 0;
            if ( EncoderParameterList )
            {
              EncoderFromFormat = -2147467259;
              CoTaskMemFree(*a3);
              *a3 = 0;
            }
            else
            {
              return 0;
            }
          }
        }
      }
    }
  }
  return EncoderFromFormat;
}
