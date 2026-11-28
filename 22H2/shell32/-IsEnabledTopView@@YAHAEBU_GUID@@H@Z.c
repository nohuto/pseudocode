/*
 * XREFs of ?IsEnabledTopView@@YAHAEBU_GUID@@H@Z @ 0x18029B7C4
 * Callers:
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x18029BD8C (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ @ 0x1802DE038 (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsEnabledTopView(const struct _GUID *a1, int a2)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx

  result = 0LL;
  if ( !a2 )
    return 1LL;
  v4 = *(_QWORD *)&a1->Data1 - TOPVIEWID_ByFolder;
  if ( *(_QWORD *)&a1->Data1 == (_QWORD)TOPVIEWID_ByFolder )
    v4 = *(_QWORD *)a1->Data4 - *((_QWORD *)&TOPVIEWID_ByFolder + 1);
  if ( !v4 )
    return 1LL;
  v5 = *(_QWORD *)&a1->Data1 - TOPVIEWID_SearchByDateModified;
  if ( !v5 )
    v5 = *(_QWORD *)a1->Data4 - 0x1EC0940E355211B8LL;
  if ( !v5 )
    return 1LL;
  return result;
}
