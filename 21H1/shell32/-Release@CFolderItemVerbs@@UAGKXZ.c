/*
 * XREFs of ?Release@CFolderItemVerbs@@UAGKXZ @ 0x69CC80E0
 * Callers:
 *     ?Release@CFolderItemVerbs@@W3AGKXZ @ 0x699B4410 (-Release@CFolderItemVerbs@@W3AGKXZ.c)
 *     ?Release@CFolderItemVerbs@@WCA@AGKXZ @ 0x699B4420 (-Release@CFolderItemVerbs@@WCA@AGKXZ.c)
 *     ??_GCFolderItemVerb@@EAEPAXI@Z @ 0x69CC7598 (--_GCFolderItemVerb@@EAEPAXI@Z.c)
 *     ?CFolderItemVerbs_Create@@YGJPAUIContextMenu@@PAPAUFolderItemVerbs@@@Z @ 0x69CC769C (-CFolderItemVerbs_Create@@YGJPAUIContextMenu@@PAPAUFolderItemVerbs@@@Z.c)
 *     ?Release@CEnumFolderItemVerbs@@UAGKXZ @ 0x69CC7FF0 (-Release@CEnumFolderItemVerbs@@UAGKXZ.c)
 *     ?Release@CFolderItemVerb@@UAGKXZ @ 0x69CC8070 (-Release@CFolderItemVerb@@UAGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CFolderItemVerbs@@EAE@XZ @ 0x69CC74D6 (--1CFolderItemVerbs@@EAE@XZ.c)
 */

signed __int32 __stdcall CFolderItemVerbs::Release(CFolderItemVerbs *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    CFolderItemVerbs::~CFolderItemVerbs(this);
    operator delete(this);
  }
  return v1;
}
