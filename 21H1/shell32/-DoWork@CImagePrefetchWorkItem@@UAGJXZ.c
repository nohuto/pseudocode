/*
 * XREFs of ?DoWork@CImagePrefetchWorkItem@@UAGJXZ @ 0x69B0A960
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IAEHXZ @ 0x698BF015 (-_ShouldContinue@CFrameWorkItem@@IAEHXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetMaxImageDimensions@CImagePrefetchWorkItem@@AAEJIPAUtagRECT@@@Z @ 0x69B0B943 (-_GetMaxImageDimensions@CImagePrefetchWorkItem@@AAEJIPAUtagRECT@@@Z.c)
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AAEJHHPAIPAH1@Z @ 0x69B0BBEB (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AAEJHHPAIPAH1@Z.c)
 *     ?_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AAEXXZ @ 0x69B0BE01 (-_MoveBmpPtrsFromFirstToFinal@CImagePrefetchWorkItem@@AAEXXZ.c)
 *     ?_PrefetchImages@CImagePrefetchWorkItem@@AAEJHPAUIShellFolder2@@IH@Z @ 0x69B0C0F4 (-_PrefetchImages@CImagePrefetchWorkItem@@AAEJHPAUIShellFolder2@@IH@Z.c)
 */

int __thiscall CImagePrefetchWorkItem::DoWork(void *ecx0, CImagePrefetchWorkItem *this)
{
  int v2; // ecx
  signed int TargetILAndLoadSize; // esi
  int v4; // edx
  int *v5; // ecx
  struct tagRECT *v6; // esi
  struct tagRECT *v7; // edi
  LONG *v8; // edi
  LONG *p_top; // esi
  unsigned int v10; // eax
  unsigned int *v11; // edi
  unsigned int *v13; // [esp+10h] [ebp-44h]
  unsigned int v14; // [esp+14h] [ebp-40h] BYREF
  int v15; // [esp+18h] [ebp-3Ch] BYREF
  unsigned int v16; // [esp+1Ch] [ebp-38h] BYREF
  void *ppv; // [esp+20h] [ebp-34h] BYREF
  struct tagRECT v18; // [esp+24h] [ebp-30h] BYREF
  LONG left; // [esp+34h] [ebp-20h] BYREF
  LONG top; // [esp+38h] [ebp-1Ch]
  LONG right; // [esp+3Ch] [ebp-18h]
  LONG bottom; // [esp+40h] [ebp-14h]
  int v23; // [esp+50h] [ebp-4h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Shell32_ItemThumbnail_Prefetch_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v18);
  ppv = 0;
  v23 = 0;
  TargetILAndLoadSize = SHBindToObject(
                          0,
                          *((LPCITEMIDLIST *)this + 10),
                          0,
                          &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                          &ppv);
  if ( TargetILAndLoadSize >= 0 )
  {
    v4 = *((_DWORD *)this + 22);
    v5 = (int *)((char *)this + 92);
    memset(&v18, 0, sizeof(v18));
    v13 = (unsigned int *)((char *)this + 92);
    if ( v4 > *((_DWORD *)this + 16) || *v5 > *((_DWORD *)this + 17) )
    {
      v16 = (unsigned int)this + 92;
      TargetILAndLoadSize = CImagePrefetchWorkItem::_GetTargetILAndLoadSize(this, v4, *v5, &v14, (int *)this + 27, 0);
      v13 = (unsigned int *)((char *)this + 92);
      if ( TargetILAndLoadSize < 0 )
        goto LABEL_12;
      TargetILAndLoadSize = CImagePrefetchWorkItem::_PrefetchImages(
                              this,
                              1,
                              (struct IShellFolder2 *)ppv,
                              v14,
                              *((_DWORD *)this + 27));
      v13 = (unsigned int *)((char *)this + 92);
      if ( TargetILAndLoadSize < 0 )
        goto LABEL_12;
      TargetILAndLoadSize = CImagePrefetchWorkItem::_GetMaxImageDimensions(this, v14, &v18);
      v13 = (unsigned int *)((char *)this + 92);
      v14 = TargetILAndLoadSize;
      if ( TargetILAndLoadSize < 0 )
        goto LABEL_12;
      v7 = (struct tagRECT *)((char *)this + 72);
      *((_DWORD *)this + 16) = *((_DWORD *)this + 22);
      v6 = &v18;
      *((_DWORD *)this + 17) = *((_DWORD *)this + 23);
      v13 = (unsigned int *)v16;
    }
    else
    {
      v14 = 0;
      v6 = (struct tagRECT *)((char *)this + 72);
      v7 = &v18;
      *((_DWORD *)this + 26) = 1;
    }
    v7->left = v6->left;
    p_top = &v6->top;
    v8 = &v7->top;
    *v8 = *p_top++;
    *++v8 = *p_top;
    v8[1] = p_top[1];
    TargetILAndLoadSize = v14;
LABEL_12:
    if ( !CFrameWorkItem::_ShouldContinue(this) )
      TargetILAndLoadSize = -2147467260;
    if ( TargetILAndLoadSize >= 0 )
    {
      v15 = *((_DWORD *)this + 22);
      left = v18.left;
      v10 = *v13;
      top = v18.top;
      v16 = v10;
      right = v18.right;
      bottom = v18.bottom;
      CalculateAspectRatio(&v15, 0, &left);
      v11 = (unsigned int *)((char *)this + 112);
      TargetILAndLoadSize = CImagePrefetchWorkItem::_GetTargetILAndLoadSize(
                              this,
                              right - left,
                              bottom - top,
                              &v16,
                              (int *)this + 28,
                              (int *)this + 29);
      if ( TargetILAndLoadSize >= 0 )
      {
        if ( *v11 == *((_DWORD *)this + 27) )
        {
          *((_DWORD *)this + 27) = 0;
          *((_DWORD *)this + 26) = 1;
          CImagePrefetchWorkItem::_MoveBmpPtrsFromFirstToFinal(this);
        }
        else
        {
          TargetILAndLoadSize = CImagePrefetchWorkItem::_PrefetchImages(this, 0, (struct IShellFolder2 *)ppv, v16, *v11);
        }
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v2,
      (const EVENT_DESCRIPTOR *)Shell32_ItemThumbnail_Prefetch_Stop,
      v2,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&left);
  *((_DWORD *)this + 30) = TargetILAndLoadSize >= 0;
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppv);
  return 0;
}
