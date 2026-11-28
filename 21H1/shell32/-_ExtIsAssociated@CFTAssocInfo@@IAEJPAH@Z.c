/*
 * XREFs of ?_ExtIsAssociated@CFTAssocInfo@@IAEJPAH@Z @ 0x69C5F9DB
 * Callers:
 *     ?GetBOOL@CFTAssocInfo@@UAGJKPAH@Z @ 0x69C5E540 (-GetBOOL@CFTAssocInfo@@UAGJKPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CFTAssocInfo::_ExtIsAssociated(CFTAssocInfo *this, int *a2)
{
  int v2; // eax
  BOOL v3; // ebx
  int v5; // [esp+10h] [ebp-58h] BYREF
  _WORD v6[40]; // [esp+14h] [ebp-54h] BYREF

  v2 = *((_DWORD *)this + 1);
  v3 = 0;
  v5 = 78;
  if ( (*(int (__thiscall **)(char *, _DWORD, _DWORD, _WORD *, int *))(v2 + 44))((char *)this + 4, 0, 0, v6, &v5) )
    v3 = v6[0] != 0;
  *a2 = v3;
  return 0;
}
