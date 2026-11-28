/*
 * XREFs of ?_GetObject@CISFMenuCallback@@AAEJPAUtagSMDATA@@ABU_GUID@@PAPAX@Z @ 0x69CDBCC0
 * Callers:
 *     ?CallbackSM@CISFMenuCallback@@UAGJPAUtagSMDATA@@IIJ@Z @ 0x69CDBB70 (-CallbackSM@CISFMenuCallback@@UAGJPAUtagSMDATA@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IUnknown_SeekToZero@@YGJPAUIUnknown@@@Z @ 0x69CDBBE3 (-IUnknown_SeekToZero@@YGJPAUIUnknown@@@Z.c)
 */

int __thiscall CISFMenuCallback::_GetObject(
        CISFMenuCallback *this,
        struct tagSMDATA *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v5; // edi
  const ITEMIDLIST *v6; // eax
  ITEMIDLIST *v7; // ebx
  int v8; // ecx
  const struct _GUID *v10; // [esp+0h] [ebp-28h]
  const struct _GUID *v11; // [esp+4h] [ebp-24h]
  _DWORD v12[2]; // [esp+14h] [ebp-14h] BYREF
  void *v13; // [esp+1Ch] [ebp-Ch]
  int v14; // [esp+20h] [ebp-8h]

  v5 = 1;
  *a4 = 0;
  if ( IsEqualGUID(v10, v11) )
  {
    if ( *((_DWORD *)this + 6) )
    {
      if ( a2->pidlFolder )
      {
        if ( a2->pidlItem )
        {
          v6 = ILCombine(a2->pidlFolder, a2->pidlItem);
          v7 = (ITEMIDLIST *)v6;
          if ( v6 )
          {
            if ( *((_DWORD *)this + 4) )
            {
              if ( ILIsEqual(v6, *((LPCITEMIDLIST *)this + 6)) )
              {
                v8 = *((_DWORD *)this + 4);
                v12[0] = 13;
                v12[1] = 0;
                v13 = 0;
                v14 = 0;
                v5 = (*(int (__thiscall **)(_DWORD, int, GUID *, int, _DWORD, _DWORD, _DWORD *))(*(_DWORD *)v8 + 16))(
                       *(_DWORD *)(*(_DWORD *)v8 + 16),
                       v8,
                       &CLSID_ISFBand,
                       4,
                       0,
                       0,
                       v12);
                if ( v5 >= 0 )
                {
                  IUnknown_SeekToZero((_DWORD **)v13);
                  v5 = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))v13)(
                         **(_DWORD **)v13,
                         v13,
                         a3,
                         a4);
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
                }
              }
            }
            CoTaskMemFree(v7);
          }
        }
      }
    }
  }
  return v5;
}
