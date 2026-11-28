/*
 * XREFs of ?_GetFileStat@CMemoryCachedImage@@IAEJPAUIStream@@_NPAU_FILETIME@@PAI@Z @ 0x69C8E95A
 * Callers:
 *     ?Init@CTranscodedImage@@UAEJPBG_N11@Z @ 0x69914820 (-Init@CTranscodedImage@@UAEJPBG_N11@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ValidateStreamSize@CMemoryCachedImage@@KG_NPBUtagSTATSTG@@_N@Z @ 0x69914CD0 (-_ValidateStreamSize@CMemoryCachedImage@@KG_NPBUtagSTATSTG@@_N@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CMemoryCachedImage::_GetFileStat(
        CMemoryCachedImage *this,
        struct IStream *a2,
        bool a3,
        struct _FILETIME *a4,
        unsigned int *a5)
{
  int v5; // esi
  unsigned int v7[4]; // [esp+10h] [ebp-50h] BYREF
  struct _FILETIME v8; // [esp+20h] [ebp-40h]

  v5 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, STATSTG *, DWORD), struct IStream *, unsigned int *, int))a2->Stat)(
         a2->Stat,
         a2,
         v7,
         1);
  if ( v5 >= 0 )
  {
    if ( CMemoryCachedImage::_ValidateStreamSize((int)v7, 0) )
    {
      *a4 = v8;
      *a5 = v7[2];
    }
    else
    {
      return -2147467259;
    }
  }
  return v5;
}
