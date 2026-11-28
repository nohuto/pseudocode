/*
 * XREFs of ?GetIndex@CAutoplayHandlerList@@UAGJPBGPAH@Z @ 0x69B4EE00
 * Callers:
 *     ?_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z @ 0x69B513DB (-_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CAutoplayHandlerList::GetIndex@<eax>(int a1@<esi>, int **this, const unsigned __int16 *a3, int *a4)
{
  CAutoplayHandlerList *v4; // ecx
  int v5; // ebx
  int *v6; // eax
  int v7; // eax
  int v8; // edi
  PVOID Ptr; // eax
  INT_PTR v11; // [esp-8h] [ebp-28h]
  int v12; // [esp+14h] [ebp-Ch]
  int v13; // [esp+18h] [ebp-8h] BYREF

  v4 = (CAutoplayHandlerList *)this;
  v5 = 0;
  *a4 = -1;
  v6 = this[2];
  if ( v6 )
  {
    v7 = *v6;
    v12 = v7;
  }
  else
  {
    v7 = 0;
    v12 = 0;
  }
  v8 = 0;
  if ( v7 <= 0 )
    return -2147023728;
  HIDWORD(v11) = a1;
  while ( 1 )
  {
    LODWORD(v11) = v8;
    Ptr = g_pfn_DPA_GetPtr(*((HDPA *)v4 + 2), v11);
    if ( Ptr )
    {
      (*(void (__thiscall **)(_DWORD, PVOID, const unsigned __int16 *, int *))(*(_DWORD *)Ptr + 76))(
        *(_DWORD *)(*(_DWORD *)Ptr + 76),
        Ptr,
        a3,
        &v13);
      if ( !v13 )
      {
        *a4 = v8;
        goto LABEL_12;
      }
    }
    if ( ++v8 >= v12 )
      break;
    v4 = (CAutoplayHandlerList *)this;
  }
  v8 = *a4;
LABEL_12:
  if ( v8 < 0 )
    return -2147023728;
  return v5;
}
