/*
 * XREFs of ??_GNewMenuEntry@@QAEPAXI@Z @ 0x69C71300
 * Callers:
 *     ??R_lambda_a110e1d16c41f32bcf9b48c2988819c4_@@QBEJXZ @ 0x699A2F97 (--R_lambda_a110e1d16c41f32bcf9b48c2988819c4_@@QBEJXZ.c)
 *     ??1?$out_param_t@V?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@@details@wil@@QAE@XZ @ 0x69C711F4 (--1-$out_param_t@V-$unique_ptr@UNewMenuEntry@@U-$default_delete@UNewMenuEntry@@@wistd@@@wistd@@@.c)
 *     ??1?$unique_ptr@UNewMenuEntry@@U?$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QAE@XZ @ 0x69C71226 (--1-$unique_ptr@UNewMenuEntry@@U-$default_delete@UNewMenuEntry@@@wistd@@@wistd@@QAE@XZ.c)
 *     ??R_lambda_66ea7389507a0cd9af6aa7e80e66c1ef_@@QBEHPBGPAUNewMenuEntry@@@Z @ 0x69C7127D (--R_lambda_66ea7389507a0cd9af6aa7e80e66c1ef_@@QBEHPBGPAUNewMenuEntry@@@Z.c)
 *     ?AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV?$CCaseInsensitiveStringHashTable@PAUNewMenuEntry@@@@PAUIFileTypeAssociation@StateRepository@Internal@Windows@@PAUIInspectable@@@Z @ 0x69C71409 (-AddShellNewExtension@StateRepoNewMenuCache@@AAEJAAV-$CCaseInsensitiveStringHashTable@PAUNewMenu.c)
 *     ?FreeNewMenuEntries@@YGXAAV?$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@@@@Z @ 0x69C71A66 (-FreeNewMenuEntries@@YGXAAV-$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandardC.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1NewMenuEntry@@QAE@XZ @ 0x69C71238 (--1NewMenuEntry@@QAE@XZ.c)
 */

NewMenuEntry *__thiscall NewMenuEntry::`scalar deleting destructor'(NewMenuEntry *this, unsigned int a2)
{
  NewMenuEntry::~NewMenuEntry(this);
  operator delete(this);
  return this;
}
