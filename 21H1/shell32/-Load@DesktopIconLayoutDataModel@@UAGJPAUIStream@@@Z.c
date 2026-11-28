/*
 * XREFs of ?Load@DesktopIconLayoutDataModel@@UAGJPAUIStream@@@Z @ 0x69952DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z @ 0x699252C8 (--0ThreadFailureCallbackHolder@details@wil@@QAE@PAUIFailureCallback@12@PAUCallContextInfo@2@_N@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IAEJXZ @ 0x6994E77F (-PostOperationValidate@DesktopIconLayoutDataModel@@IAEJXZ.c)
 *     ?Deserialize@DesktopDictionary@@UAGJPAUIStream@@@Z @ 0x69952E60 (-Deserialize@DesktopDictionary@@UAGJPAUIStream@@@Z.c)
 *     ?Clear@?$SimpleList@VDesktopData@@@@QAEXXZ @ 0x6995396E (-Clear@-$SimpleList@VDesktopData@@@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__stdcall DesktopIconLayoutDataModel::Load(DesktopIconLayoutDataModel *this, struct IStream *a2)
{
  int v2; // eax
  int (__stdcall *v3)(DesktopDictionary *__hidden, struct IStream *); // ebx
  void *v4; // eax
  void *v5; // esi
  void *v6; // eax
  DesktopDictionary *v8; // [esp-8h] [ebp-38h]
  unsigned int v9; // [esp+0h] [ebp-30h]
  const char *v10; // [esp+4h] [ebp-2Ch]
  int v11; // [esp+8h] [ebp-28h]
  _DWORD v12[2]; // [esp+10h] [ebp-20h] BYREF
  _BYTE v13[12]; // [esp+18h] [ebp-18h] BYREF
  int v14; // [esp+24h] [ebp-Ch]

  v12[0] = &off_69804D8C;
  v12[1] = this;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v13,
    (struct wil::details::IFailureCallback *)v12,
    0,
    1);
  *((_BYTE *)this + 60) = 0;
  SimpleList<DesktopData>::Clear((char *)this + 40);
  v2 = *((_DWORD *)this + 2);
  v8 = (DesktopIconLayoutDataModel *)((char *)this + 8);
  v3 = *(int (__stdcall **)(DesktopDictionary *__hidden, struct IStream *))(v2 + 4);
  if ( v3 == DesktopDictionary::Deserialize )
    v4 = (void *)DesktopDictionary::Deserialize(v8, a2);
  else
    v4 = (void *)((int (__thiscall *)(_DWORD, DesktopDictionary *, struct IStream *))v3)(*(_DWORD *)(v2 + 4), v8, a2);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v6 = (void *)DesktopIconLayoutDataModel::PostOperationValidate(this, (int)v3);
    v5 = v6;
    if ( (int)v6 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
        v6,
        v9,
        v10,
        v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      v4,
      v9,
      v10,
      v11);
  }
  if ( v14 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  return v5;
}
