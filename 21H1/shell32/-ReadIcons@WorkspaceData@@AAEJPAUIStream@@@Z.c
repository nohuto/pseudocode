/*
 * XREFs of ?ReadIcons@WorkspaceData@@AAEJPAUIStream@@@Z @ 0x6994CAE0
 * Callers:
 *     ?Deserialize@WorkspaceData@@UAGJPAUIStream@@@Z @ 0x699530E0 (-Deserialize@WorkspaceData@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Deserialize@IconGridItemWorker@@UAGJPAUIStream@@@Z @ 0x6994CBA0 (-Deserialize@IconGridItemWorker@@UAGJPAUIStream@@@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z @ 0x6994CCDF (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z.c)
 *     ?Alloc@?$SimpleList@VIconGridItemWorker@@@@QAEJI@Z @ 0x69952BF3 (-Alloc@-$SimpleList@VIconGridItemWorker@@@@QAEJI@Z.c)
 *     ??$StreamHelper_Read@I@@YGJPAIPAUIStream@@@Z @ 0x699535A2 (--$StreamHelper_Read@I@@YGJPAIPAUIStream@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall WorkspaceData::ReadIcons(WorkspaceData *this, struct IStream *a2)
{
  void *v3; // esi
  char *v4; // edi
  int v5; // esi
  void *PtrAt; // edi
  IconGridItemWorker *v7; // ecx
  int (__stdcall *v8)(IconGridItemWorker *__hidden, struct IStream *); // edi
  int v9; // eax
  IconGridItemWorker *v11; // [esp-8h] [ebp-28h]
  unsigned int v12; // [esp+0h] [ebp-20h]
  const char *v13; // [esp+4h] [ebp-1Ch]
  int v14; // [esp+8h] [ebp-18h]
  char *v15; // [esp+Ch] [ebp-14h]
  IconGridItemWorker *v16; // [esp+10h] [ebp-10h] BYREF
  WorkspaceData *v17; // [esp+14h] [ebp-Ch]
  unsigned int v18; // [esp+18h] [ebp-8h] BYREF

  v17 = this;
  v3 = (void *)StreamHelper_Read<unsigned int>((unsigned int)&v18, a2);
  if ( (int)v3 < 0 )
    goto LABEL_11;
  if ( v18 > 0x1000 )
    return -2147024809;
  v4 = (char *)this + 52;
  v15 = v4;
  v3 = (void *)SimpleList<IconGridItemWorker>::Alloc(v4, v18);
  if ( (int)v3 < 0 )
  {
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      v3,
      v12,
      v13,
      v14);
    return (int)v3;
  }
  v5 = 0;
  if ( !v18 )
    return 0;
  while ( 1 )
  {
    PtrAt = (void *)SimpleList<IconGridItemWorker>::GetPtrAt(v4, v5, &v16);
    if ( (int)PtrAt < 0 )
      break;
    v7 = v16;
    v11 = v16;
    *((_DWORD *)v16 + 7) = *((_DWORD *)v17 + 2);
    v8 = *(int (__stdcall **)(IconGridItemWorker *__hidden, struct IStream *))(*(_DWORD *)v7 + 4);
    v9 = v8 == IconGridItemWorker::Deserialize
       ? IconGridItemWorker::Deserialize(v11, a2)
       : ((int (__thiscall *)(_DWORD, IconGridItemWorker *, struct IStream *))v8)(
           *(_DWORD *)(*(_DWORD *)v7 + 4),
           v11,
           a2);
    PtrAt = (void *)v9;
    if ( v9 < 0 )
      break;
    v4 = v15;
    if ( ++v5 >= v18 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    PtrAt,
    v12,
    v13,
    v14);
  return (int)PtrAt;
}
