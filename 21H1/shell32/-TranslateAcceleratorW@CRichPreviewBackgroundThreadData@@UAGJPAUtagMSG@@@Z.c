/*
 * XREFs of ?TranslateAcceleratorW@CRichPreviewBackgroundThreadData@@UAGJPAUtagMSG@@@Z @ 0x69C64600
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __userpurge CRichPreviewBackgroundThreadData::TranslateAcceleratorW@<eax>(
        int a1@<ebx>,
        int a2@<edi>,
        CRichPreviewBackgroundThreadData *this,
        struct tagMSG *a4)
{
  int v4; // esi
  _DWORD *v5; // ebx
  LPARAM v7; // [esp-8h] [ebp-10h]
  unsigned int v8; // [esp+0h] [ebp-8h]
  WPARAM wParam; // [esp+4h] [ebp-4h] BYREF

  v4 = CTLocalAllocPolicy::Alloc(64, (void *)0x1C, &wParam, v8, (void **)wParam);
  if ( v4 >= 0 )
  {
    HIDWORD(v7) = a1;
    v5 = (_DWORD *)wParam;
    LODWORD(v7) = a2;
    qmemcpy((void *)wParam, a4, 0x1Cu);
    v4 = 0;
    *v5 = *((_DWORD *)this + 4);
    if ( !PostMessageW(*((HWND *)this + 3), 0x417u, (unsigned int)v5, v7) )
    {
      LocalFree(v5);
      return -2147467259;
    }
  }
  return v4;
}
