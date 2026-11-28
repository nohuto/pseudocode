/*
 * XREFs of ?ForceImagePresent@CComposeCallback@@UAGJPAUIAggregateImageList@@H@Z @ 0x69AC84B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?ReplaceAggregatedAndResizeIfRequired@@YGJPAUIAggregateImageList@@_NHIH@Z @ 0x698CD7D8 (-ReplaceAggregatedAndResizeIfRequired@@YGJPAUIAggregateImageList@@_NHIH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetDecorator@CTLTStore@@QAEJHABU_GUID@@PAPAX@Z @ 0x69AC8773 (-GetDecorator@CTLTStore@@QAEJHABU_GUID@@PAPAX@Z.c)
 *     ?StretchFromImageListToImageList@@YGJPAUIImageList@@HHHPAUIImageList2@@HPAUIImageListImageDecorator@@@Z @ 0x69AC902B (-StretchFromImageListToImageList@@YGJPAUIImageList@@HHHPAUIImageList2@@HPAUIImageListImageDecora.c)
 */

int __stdcall CComposeCallback::ForceImagePresent(
        CComposeCallback *this,
        struct IAggregateImageList *a2,
        struct IAggregateImageList *a3)
{
  struct IImageList2 *v3; // ebx
  int v4; // edi
  int (__thiscall *v5)(_DWORD, _DWORD, struct IAggregateImageList *, bool *, unsigned int *); // ecx
  struct _GUID *v6; // ecx
  unsigned int v8; // [esp+0h] [ebp-54h]
  int v9; // [esp+0h] [ebp-54h]
  int v10; // [esp+4h] [ebp-50h]
  struct IImageListImageDecorator *v11; // [esp+4h] [ebp-50h]
  bool v12; // [esp+17h] [ebp-3Dh]
  void *v13; // [esp+18h] [ebp-3Ch] BYREF
  unsigned int v14; // [esp+1Ch] [ebp-38h] BYREF
  _BYTE v15[4]; // [esp+20h] [ebp-34h] BYREF
  int v16; // [esp+24h] [ebp-30h] BYREF
  int v17; // [esp+28h] [ebp-2Ch] BYREF
  unsigned int v18; // [esp+2Ch] [ebp-28h] BYREF
  unsigned int v19; // [esp+30h] [ebp-24h] BYREF
  bool v20[4]; // [esp+34h] [ebp-20h] BYREF
  unsigned int v21; // [esp+38h] [ebp-1Ch] BYREF
  void *v22; // [esp+3Ch] [ebp-18h] BYREF
  void *v23[4]; // [esp+40h] [ebp-14h] BYREF
  int v24; // [esp+50h] [ebp-4h]

  v3 = 0;
  v13 = a2;
  v22 = 0;
  v24 = 0;
  v4 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 3))(
         ***((_DWORD ***)this + 3),
         *((_DWORD *)this + 3),
         &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
         &v22);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, struct IAggregateImageList *, int))(*(_DWORD *)v22 + 148))(
           *(_DWORD *)(*(_DWORD *)v22 + 148),
           v22,
           a3,
           1);
    if ( v4 >= 0 )
    {
      v21 = -1;
      v5 = *(int (__thiscall **)(_DWORD, _DWORD, struct IAggregateImageList *, bool *, unsigned int *))(**((_DWORD **)this + 3) + 28);
      v4 = v5(v5, *((_DWORD *)this + 3), a3, v20, &v21);
      if ( v4 >= 0 )
      {
        v12 = *(_DWORD *)v20 == 0;
        v4 = ReplaceAggregatedAndResizeIfRequired(*(_DWORD *)v20 == 0, (int)v13, a3, *(int *)v20, v21, v8, v10);
        if ( v4 >= 0 )
        {
          v23[0] = 0;
          LOBYTE(v24) = 1;
          v4 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, GUID *, void **))(*(_DWORD *)v13 + 16))(
                 *(_DWORD *)(*(_DWORD *)v13 + 16),
                 v13,
                 *(_DWORD *)v20,
                 &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                 v23);
          if ( v4 >= 0 )
          {
            v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int))(*(_DWORD *)v23[0] + 148))(
                   *(_DWORD *)(*(_DWORD *)v23[0] + 148),
                   v23[0],
                   v21,
                   1);
            if ( v4 == -2147483638 )
            {
              v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int *))(*(_DWORD *)v22 + 64))(
                     *(_DWORD *)(*(_DWORD *)v22 + 64),
                     v22,
                     &v19,
                     &v17);
              if ( v4 >= 0 )
              {
                v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, _BYTE *))(*(_DWORD *)v23[0] + 64))(
                       *(_DWORD *)(*(_DWORD *)v23[0] + 64),
                       v23[0],
                       &v14,
                       v15);
                if ( v4 >= 0 )
                {
                  if ( (*(int (__thiscall **)(_DWORD, void *, struct IAggregateImageList *, _DWORD, unsigned int *, int *))(*(_DWORD *)v22 + 132))(
                         *(_DWORD *)(*(_DWORD *)v22 + 132),
                         v22,
                         a3,
                         0,
                         &v18,
                         &v16) < 0 )
                  {
                    v18 = v19;
                    v16 = v17;
                  }
                  v13 = 0;
                  if ( !v12 )
                  {
                    CTLTStore::GetDecorator(*((CTLTStore **)this + 2), (int)a3, v6, &v13);
                    v3 = (struct IImageList2 *)v13;
                  }
                  v4 = StretchFromImageListToImageList((struct IImageList *)v6, (int)v6, v23[0], v21, v3, v9, v11);
                  SafeRelease<ICapabilities>((int *)&v13);
                  if ( v4 >= 0 )
                    (*(void (__thiscall **)(_DWORD, void *, unsigned int, int))(*(_DWORD *)v23[0] + 148))(
                      *(_DWORD *)(*(_DWORD *)v23[0] + 148),
                      v23[0],
                      v21,
                      1);
                }
              }
            }
          }
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v23);
        }
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v22);
  return v4;
}
