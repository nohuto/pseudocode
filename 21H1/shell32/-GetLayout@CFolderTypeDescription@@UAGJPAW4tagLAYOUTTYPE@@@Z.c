/*
 * XREFs of ?GetLayout@CFolderTypeDescription@@UAGJPAW4tagLAYOUTTYPE@@@Z @ 0x698B5160
 * Callers:
 *     ?GetLayoutDefinitionFromItem@@YGJW4GETLAYOUTREASON@@PAUIShellItem@@PAUHWND__@@PAPAUIFrameLayoutDefinition@@@Z @ 0x698B4CB5 (-GetLayoutDefinitionFromItem@@YGJW4GETLAYOUTREASON@@PAUIShellItem@@PAUHWND__@@PAPAUIFrameLayoutD.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_fca107c3bb2418a817324f182fceaf63___ @ 0x699873F3 (CSRWLockResourceGuardBase--ExecuteReader__lambda_fca107c3bb2418a817324f182fceaf63___.c)
 */

int __stdcall CFolderTypeDescription::GetLayout(CFolderTypeDescription *this, enum tagLAYOUTTYPE *a2)
{
  _DWORD v3[2]; // [esp+0h] [ebp-1Ch] BYREF
  enum tagLAYOUTTYPE *v4; // [esp+8h] [ebp-14h] BYREF
  _DWORD v5[3]; // [esp+Ch] [ebp-10h] BYREF

  v4 = a2;
  v3[1] = this;
  *(_DWORD *)a2 = 1;
  v5[2] = this;
  v5[1] = (char *)this + 12;
  v5[0] = &CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v3[0] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_fca107c3bb2418a817324f182fceaf63___(v5, v3);
}
