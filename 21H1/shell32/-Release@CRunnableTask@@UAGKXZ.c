/*
 * XREFs of ?Release@CRunnableTask@@UAGKXZ @ 0x69919220
 * Callers:
 *     _CVerbStateTask_CreateInstance@12 @ 0x698E3950 (_CVerbStateTask_CreateInstance@12.c)
 *     ?Release@CEnumThread@@UAGKXZ @ 0x698F84B0 (-Release@CEnumThread@@UAGKXZ.c)
 *     _SHMapIDListToSystemImageListIndexAsync2@12 @ 0x699151A0 (_SHMapIDListToSystemImageListIndexAsync2@12.c)
 *     ?GarbageCollect@CUADBLog@@QAEXPAH@Z @ 0x699190CD (-GarbageCollect@CUADBLog@@QAEXPAH@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 *     ?Release@CRunnableTask@@W3AGKXZ @ 0x699A9EC0 (-Release@CRunnableTask@@W3AGKXZ.c)
 *     ?Release@CRunnableTask@@W7AGKXZ @ 0x699A9ED0 (-Release@CRunnableTask@@W7AGKXZ.c)
 *     ?Release@CRunnableTask@@WBA@AGKXZ @ 0x699A9EE0 (-Release@CRunnableTask@@WBA@AGKXZ.c)
 *     ?Release@CRunnableTask@@WM@AGKXZ @ 0x699A9EF0 (-Release@CRunnableTask@@WM@AGKXZ.c)
 *     ?Run@CEnumThread@@QAEJPAVCEnumLock@@PBU_ITEMIDLIST_ABSOLUTE@@KPAUHWND__@@PAUIShellView@@IPAUIViewStateInfo@@PAUIItemFilter@@PAUIItemSetOperationCallback@@@Z @ 0x69C29967 (-Run@CEnumThread@@QAEJPAVCEnumLock@@PBU_ITEMIDLIST_ABSOLUTE@@KPAUHWND__@@PAUIShellView@@IPAUIVie.c)
 *     ?_StartEnumThread@CEnumTask@@AAEJPAPAVCEventResult@@PAPAVCEnumLock@@@Z @ 0x69C2C29D (-_StartEnumThread@CEnumTask@@AAEJPAPAVCEventResult@@PAPAVCEnumLock@@@Z.c)
 *     ?s_EnumThreadProc@CEnumThread@@CGKPAX@Z @ 0x69C2C480 (-s_EnumThreadProc@CEnumThread@@CGKPAX@Z.c)
 *     _CFolderExtractImage_Create@16 @ 0x69C45F73 (_CFolderExtractImage_Create@16.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??_ECGetIconTask@@EAEPAXI@Z @ 0x69915550 (--_ECGetIconTask@@EAEPAXI@Z.c)
 *     ??_GCGCTask@@MAEPAXI@Z @ 0x699192A0 (--_GCGCTask@@MAEPAXI@Z.c)
 *     ??_ECSaveDiskCacheTask@@EAEPAXI@Z @ 0x69919660 (--_ECSaveDiskCacheTask@@EAEPAXI@Z.c)
 *     ??_GCTaskEnumHKCR@@EAEPAXI@Z @ 0x6996C800 (--_GCTaskEnumHKCR@@EAEPAXI@Z.c)
 */

signed __int32 __stdcall CRunnableTask::Release(CRunnableTask *this)
{
  signed __int32 v1; // ebx
  CGetIconTask *(__thiscall *v3)(CGetIconTask *, char); // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 5);
  if ( !v1 && this )
  {
    v3 = *(CGetIconTask *(__thiscall **)(CGetIconTask *, char))(*(_DWORD *)this + 64);
    if ( (char *)v3 == (char *)CGCTask::`scalar deleting destructor' )
    {
      CGCTask::`scalar deleting destructor'(this, 1);
    }
    else if ( (char *)v3 == (char *)CSaveDiskCacheTask::`vector deleting destructor' )
    {
      CSaveDiskCacheTask::`vector deleting destructor'(this, 1);
    }
    else if ( v3 == CGetIconTask::`vector deleting destructor' )
    {
      CGetIconTask::`vector deleting destructor'(this, 1);
    }
    else if ( (char *)v3 == (char *)CTaskEnumHKCR::`scalar deleting destructor' )
    {
      CTaskEnumHKCR::`scalar deleting destructor'(this, 1);
    }
    else
    {
      v3(this, 1);
    }
  }
  return v1;
}
