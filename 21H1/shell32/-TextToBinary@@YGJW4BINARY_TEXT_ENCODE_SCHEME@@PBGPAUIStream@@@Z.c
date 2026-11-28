/*
 * XREFs of ?TextToBinary@@YGJW4BINARY_TEXT_ENCODE_SCHEME@@PBGPAUIStream@@@Z @ 0x69A46E8B
 * Callers:
 *     _InitPropVariantFromStringEx@12 @ 0x69967266 (_InitPropVariantFromStringEx@12.c)
 *     _DeserializeTextToLink@12 @ 0x69A86608 (_DeserializeTextToLink@12.c)
 *     ?GetObjectCollectionFromMessagePayload@@YGJABU_GUID@@PBG1PAPAUIObjectCollection@@@Z @ 0x69B8AF57 (-GetObjectCollectionFromMessagePayload@@YGJABU_GUID@@PBG1PAPAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?TTBChar64ToByte@@YGEG@Z @ 0x69A46E47 (-TTBChar64ToByte@@YGEG@Z.c)
 */

int __fastcall TextToBinary(int a1, unsigned __int16 *a2, IStream *pstm)
{
  int v3; // esi
  unsigned __int16 *v4; // eax
  int v5; // ebx
  int v6; // edx
  unsigned __int16 v7; // ax
  unsigned __int8 v8; // al
  unsigned __int8 v9; // ah
  size_t v11; // [esp-4h] [ebp-1F8h]
  size_t v12; // [esp-4h] [ebp-1F8h]
  unsigned int v14[120]; // [esp+10h] [ebp-1E4h] BYREF

  LODWORD(v11) = 480;
  v3 = 0;
  memset(v14, 0, v11);
  v4 = a2;
  v5 = 0;
  v6 = 0;
  do
  {
    v7 = *v4;
    if ( !v7 )
      break;
    v8 = TTBChar64ToByte(v7);
    v9 = v8;
    if ( v5 )
      v9 = v8 << v5;
    *((_BYTE *)v14 + v6) |= v9;
    v5 += 6;
    if ( v5 >= 8 )
    {
      ++v6;
      v5 -= 8;
      if ( v5 )
      {
        *((_BYTE *)v14 + v6) = v8 >> (6 - v5);
      }
      else if ( v6 == 480 )
      {
        v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, const void *, ULONG, ULONG *), IStream *, unsigned int *, int, _DWORD))pstm->Write)(
               pstm->Write,
               pstm,
               v14,
               480,
               0);
        if ( v3 >= 0 )
        {
          LODWORD(v12) = 480;
          memset(v14, 0, v12);
        }
        v6 = 0;
      }
    }
    v4 = ++a2;
  }
  while ( v3 >= 0 );
  if ( v3 >= 0 )
  {
    v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(ISequentialStream *__hidden, const void *, ULONG, ULONG *), IStream *, unsigned int *, int, _DWORD))pstm->Write)(
           pstm->Write,
           pstm,
           v14,
           v6,
           0);
    IStream_Reset(pstm);
  }
  return v3;
}
