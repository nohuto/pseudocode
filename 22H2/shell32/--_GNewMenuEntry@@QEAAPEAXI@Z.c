/*
 * XREFs of ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x1800CA270
 * Callers:
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x18005A7F4 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 *     ??R_lambda_5ff7ce9cfbf72f3087a351d7a3a08d85_@@QEBAJPEAUIInspectable@@@Z @ 0x18005ACB8 (--R_lambda_5ff7ce9cfbf72f3087a351d7a3a08d85_@@QEBAJPEAUIInspectable@@@Z.c)
 *     ?LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x18005B2B0 (-LookupShellNewExtensions@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAU.c)
 *     ??$s_EnumAdaptor@V_lambda_1f91a73019a693ccc4fd57e13590ab19_@@@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_1f91a73019a693ccc4fd57e13590ab19_@@AEBQEBGAEAPEAUNewMenuEntry@@@Z @ 0x1800C6BF4 (--$s_EnumAdaptor@V_lambda_1f91a73019a693ccc4fd57e13590ab19_@@@-$CSimpleHashTable@PEBGPEAUNewMenu.c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x1800CA224 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     ??1?$out_param_t@V?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@@details@wil@@QEAA@XZ @ 0x1804DEAFC (--1-$out_param_t@V-$unique_ptr@UNewMenuEntry@@U-$default_delete@UNewMenuEntry@@@wistd@@@wistd@@@.c)
 *     ??1?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QEAA@XZ @ 0x1804DEB50 (--1-$unique_ptr@UNewMenuEntry@@U-$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QEAA@XZ.c)
 *     ??R_lambda_99e26e9f20ab545bdbe724390ced848a_@@QEBAJXZ @ 0x1804DEB74 (--R_lambda_99e26e9f20ab545bdbe724390ced848a_@@QEBAJXZ.c)
 *     ?CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x1804DEEAC (-CopyNewMenuEntry@StateRepoNewMenuCache@@AEAAJPEAUNewMenuEntry@@PEAPEAU2@@Z.c)
 * Callees:
 *     ??1NewMenuEntry@@QEAA@XZ @ 0x1800CA29C (--1NewMenuEntry@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

NewMenuEntry *__fastcall NewMenuEntry::`scalar deleting destructor'(NewMenuEntry *this)
{
  NewMenuEntry::~NewMenuEntry(this);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
