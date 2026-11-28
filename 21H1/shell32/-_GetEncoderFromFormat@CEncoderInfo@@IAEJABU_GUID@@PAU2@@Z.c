/*
 * XREFs of ?_GetEncoderFromFormat@CEncoderInfo@@IAEJABU_GUID@@PAU2@@Z @ 0x698A6873
 * Callers:
 *     ?Decode@CImageData@@UAGJKKK@Z @ 0x698A64B0 (-Decode@CImageData@@UAGJKKK@Z.c)
 *     ?_SaveImages@CImageData@@AAEJPAUIStream@@ABU_GUID@@@Z @ 0x69A0E1F7 (-_SaveImages@CImageData@@AAEJPAUIStream@@ABU_GUID@@@Z.c)
 *     ?GetEncoderParams@CImageData@@UAGJPAU_GUID@@PAPAVEncoderParameters@Gdiplus@@@Z @ 0x69AF6360 (-GetEncoderParams@CImageData@@UAGJPAU_GUID@@PAPAVEncoderParameters@Gdiplus@@@Z.c)
 * Callees:
 *     ?_GetEncoderList@CEncoderInfo@@IAEJXZ @ 0x698A6ADE (-_GetEncoderList@CEncoderInfo@@IAEJXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __userpurge CEncoderInfo::_GetEncoderFromFormat@<eax>(
        CEncoderInfo *this@<ecx>,
        const struct _GUID *a2@<ebx>,
        const struct _GUID *a3,
        struct _GUID *a4)
{
  int EncoderList; // esi
  int v6; // ebx
  int v7; // edi
  int v9; // esi
  const struct _GUID *v10; // [esp-4h] [ebp-14h]
  const struct _GUID *v11; // [esp+0h] [ebp-10h]
  int v12; // [esp+8h] [ebp-8h]
  int v13; // [esp+Ch] [ebp-4h]

  EncoderList = CEncoderInfo::_GetEncoderList(this);
  if ( EncoderList >= 0 )
  {
    EncoderList = -2147467259;
    v10 = a2;
    v6 = 0;
    v13 = *((_DWORD *)this + 1);
    if ( v13 )
    {
      v12 = *((_DWORD *)this + 2);
      v7 = v12 + 16;
      while ( !IsEqualGUID(v10, v11) )
      {
        ++v6;
        v7 += 76;
        if ( v6 == v13 )
          return EncoderList;
      }
      if ( a4 )
      {
        v9 = v12 + 76 * v6;
        a4->Data1 = *(_DWORD *)v9;
        v9 += 4;
        *(_DWORD *)&a4->Data2 = *(_DWORD *)v9;
        *(_QWORD *)a4->Data4 = *(_QWORD *)(v9 + 4);
      }
      return 0;
    }
  }
  return EncoderList;
}
