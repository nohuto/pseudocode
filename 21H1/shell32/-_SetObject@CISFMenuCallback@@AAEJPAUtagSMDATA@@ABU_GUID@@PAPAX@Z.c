/*
 * XREFs of ?_SetObject@CISFMenuCallback@@AAEJPAUtagSMDATA@@ABU_GUID@@PAPAX@Z @ 0x69CDBE5E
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

int __thiscall CISFMenuCallback::_SetObject(
        CISFMenuCallback *this,
        struct tagSMDATA *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v5; // ebx
  const ITEMIDLIST *v6; // eax
  ITEMIDLIST *v7; // edi
  const struct _GUID *v9; // [esp+0h] [ebp-24h]
  const struct _GUID *v10; // [esp+4h] [ebp-20h]
  __int16 v11[4]; // [esp+10h] [ebp-14h] BYREF
  _DWORD **v12; // [esp+18h] [ebp-Ch]

  v5 = -2147467259;
  if ( IsEqualGUID(v9, v10) )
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
            if ( *((_DWORD *)this + 4) && ILIsEqual(v6, *((LPCITEMIDLIST *)this + 6)) )
            {
              v11[0] = 13;
              v12 = (_DWORD **)*a4;
              IUnknown_SeekToZero(v12);
              v5 = (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, int, _DWORD, __int16 *, _DWORD))(**((_DWORD **)this + 4)
                                                                                                 + 16))(
                     *(_DWORD *)(**((_DWORD **)this + 4) + 16),
                     *((_DWORD *)this + 4),
                     &CLSID_ISFBand,
                     5,
                     0,
                     v11,
                     0);
            }
            CoTaskMemFree(v7);
          }
        }
      }
    }
  }
  return v5;
}
