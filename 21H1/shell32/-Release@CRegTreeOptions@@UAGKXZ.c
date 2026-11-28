/*
 * XREFs of ?Release@CRegTreeOptions@@UAGKXZ @ 0x69B9BF60
 * Callers:
 *     ?Release@CRegTreeOptions@@W3AGKXZ @ 0x699AEF40 (-Release@CRegTreeOptions@@W3AGKXZ.c)
 *     _CRegTreeOptions_CreateInstance@12 @ 0x69B9DE30 (_CRegTreeOptions_CreateInstance@12.c)
 * Callees:
 *     _ImageList_Destroy@4 @ 0x69955220 (_ImageList_Destroy@4.c)
 *     ??_GCRegTreeOptions@@MAEPAXI@Z @ 0x69B9A527 (--_GCRegTreeOptions@@MAEPAXI@Z.c)
 */

int __stdcall CRegTreeOptions::Release(CRegTreeOptions *this)
{
  int result; // eax
  struct _IMAGELIST *v2; // eax
  LPARAM _0; // [esp+0h] [ebp-4h]

  result = *((_DWORD *)this + 3) - 1;
  *((_DWORD *)this + 3) = result;
  if ( !result )
  {
    if ( *((_DWORD *)this + 4) )
    {
      v2 = (struct _IMAGELIST *)SendMessageW((HWND)*((_DWORD *)this + 4), 0x1109u, 0LL, _0);
      ImageList_Destroy(v2);
      RemovePropW(*((HWND *)this + 4), L"MSAAStateImageMapCount");
      RemovePropW(*((HWND *)this + 4), L"MSAAStateImageMapAddr");
    }
    CRegTreeOptions::`scalar deleting destructor'(this, 1);
    return 0;
  }
  return result;
}
