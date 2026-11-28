/*
 * XREFs of ?SetRect@CRTFPreviewHandler@@UAGJPBUtagRECT@@@Z @ 0x69B2E190
 * Callers:
 *     <none>
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z @ 0x6994C6E8 (-SHLogicalToPhysicalDPI@@YGXPAUHWND__@@PAH1@Z.c)
 */

int __userpurge CRTFPreviewHandler::SetRect@<eax>(int *a1@<ebx>, CRTFPreviewHandler *this, const struct tagRECT *a3)
{
  int v3; // ebx
  int v4; // edi
  int v5; // esi
  int *v8; // [esp-4h] [ebp-14h]
  int *v9; // [esp+0h] [ebp-10h]
  int *v10; // [esp+0h] [ebp-10h]
  int v11; // [esp+Ch] [ebp-4h] BYREF

  *(struct tagRECT *)((char *)this + 44) = *a3;
  if ( *((_DWORD *)this + 10) )
  {
    v3 = *((_DWORD *)this + 14) - *((_DWORD *)this + 12);
    v11 = 4;
    SHLogicalToPhysicalDPI(&v11, 0, a1, v9);
    v4 = *((_DWORD *)this + 13) - *((_DWORD *)this + 11) - v11;
    v5 = *((_DWORD *)this + 12);
    v11 = 4;
    SHLogicalToPhysicalDPI(&v11, 0, v8, v10);
    SetWindowPos(*((HWND *)this + 10), 0, v11 + *((_DWORD *)this + 11), v5, v4, v3, 0x14u);
  }
  return 0;
}
